#include "fileservice.h"
#include "Tool/parsetool.h"
#include <QDebug>
#include <fstream>
#include <iostream>
#include <vector>
#include "Core/tcpclient.h"
#include "QByteArray"
#include <QCoreApplication>
void FileService::FileWork()
{
    RegistWork(FILE_PG_ACK,[&](std::shared_ptr<PDU>Msg){
        FileTrainsmitOnLine(Msg);
    });
    RegistWork(FILE_UH_ACK,[&](std::shared_ptr<PDU>Msg){
        FileHeadPicReceive(Msg);
    });
}
FileService::FileService(QObject *parent) : ServiceCore(parent)
{
    FileWork();
}

void FileService::FileTrainsmitOnLine(std::shared_ptr<PDU> Msg)
{
    QJsonObject JsonInfo;
    if(!ParseTool::ParsePDU(Msg,JsonInfo)){
        qDebug()<<"< FileService Error > FileTrainsmitOnLine: Parse Error";
        return;
    }
    if(JsonInfo["OK"].toInt()==1){
        qDebug()<<"[ FileService Notify ] FileTrainsmitOnLine: OK";
        return;
    }
    QString local_path=JsonInfo["TAGDIR"].toString()+"/"+JsonInfo["FILE"].toString();
    std::ifstream file(local_path.toStdString(),std::ios::in|std::ios::binary);
    if(!file.is_open()){
        qDebug()<<"< FileService Error > FileTrainsmitOnLine: File Error";
        return;
    }
    int PG=JsonInfo["PG"].toInt();
    file.seekg(PG,std::ios::beg);

    std::vector<char>ByteStr(FILE_BLOCK);
    file.read(ByteStr.data(),FILE_BLOCK);
    std::streamsize readBytes = file.gcount();
    QByteArray data(ByteStr.data(), static_cast<int>(readBytes));
    QString base64Data = QString::fromUtf8(data.toBase64());
    JsonInfo["CONTANT"]=base64Data;
    qDebug()<<"[ FileService Notify ] FileTrainsmitOnLine: PG="<<PG;
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FILE,FILE_PG_REQUEST,JsonInfo);
    file.close();
}

void FileService::FileHeadPicReceive(std::shared_ptr<PDU> Msg)
{
    QJsonObject JsonInfo;

    if(!ParseTool::ParsePDU(Msg,JsonInfo)){
        qDebug()<<"< FileService Error > FileHeadPicReceive: Parse Error";
        return;
    }
    qDebug()<<"PG "<<JsonInfo["PG"].toInt();
    if(JsonInfo["ERR"].toInt()==2){
        qDebug()<<"< FileService Error > FileHeadPicReceive: file not exist";
        return;
    }

    if(JsonInfo["ERR"].toInt()==1){
        JsonInfo["ERR"]=0;
        qDebug()<<"< FileService Error > FileHeadPicReceive: file can't open";
        JsonInfo.remove("CONTANT");
        TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FILE,FILE_UH_REQ,JsonInfo);

        return;
    }

    QString file_path = CUSER_DATA_TRAIL +QString("/")+ JsonInfo["SRCDIR"].toString() + "/" + JsonInfo["FNAME"].toString();
    std::ofstream file(file_path.toUtf8(), std::ios::app| std::ios::binary);
    if (!file.is_open()){
        file.close();
        qDebug()<<"< FileService Error > FileHeadPicReceive: file can't open";
        return;
    }
    file.seekp(0, std::ios::end);
    QByteArray fromBase64 = QByteArray::fromBase64(JsonInfo["CONTANT"].toString().toUtf8());
    file.write(fromBase64.data(), fromBase64.size());
    file.flush();
    int nowPG = static_cast<int>(file.tellp());
    JsonInfo["PG"] = nowPG;
    JsonInfo.remove("CONTANT");
    if(JsonInfo["OK"].toInt()==1){
        qDebug()<<"[ FileService Notify ] FileHeadPicReceive: OK";
        return;
    }
    TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FILE,FILE_UH_REQ,JsonInfo);
}
