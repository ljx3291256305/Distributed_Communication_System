#include "fileservice.h"
#include "Tool/parsetool.h"
#include <QDebug>
#include <fstream>
#include <iostream>
#include <vector>
#include "Core/tcpclient.h"
void FileService::FileWork()
{
    RegistWork(FILE_PG_ACK,[&](std::shared_ptr<PDU>Msg){
        FileTrainsmitOnLine(Msg);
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
    QString local_path=JsonInfo["DIR"].toString()+"/"+JsonInfo["FILE"].toString();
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
