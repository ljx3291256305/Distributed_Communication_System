#include "parsetool.h"
#include <QDebug>

ParseTool::ParseTool()
{

}

bool ParseTool::ParsePDU(std::shared_ptr<PDU>pdu, QJsonObject & Ret)
{
    char * InfoChar=new char[100000]{'\0'};
    memcpy(InfoChar,(char*)pdu.get()+sizeof(PDU),pdu->MsgLength);
    QJsonDocument dc=QJsonDocument::fromJson(QString(InfoChar).toUtf8());
    if(dc.isNull())return false;
    if(!dc.isObject())return false;
    delete [] InfoChar;
    InfoChar=nullptr;
    Ret=dc.object();
    return true;
}

bool ParseTool::get_offline_str(MSG_TYPE TYPE, QJsonObject body, QString &Ret)
{
    QJsonObject info;
    info["TYPE"]=TYPE;
    info["MSG"]=body;
    QJsonDocument doc(info);
    QByteArray jsonData = doc.toJson();

    if (jsonData.isEmpty()) {
       return false;
    }
    Ret=jsonData;
    return true;
}

bool ParseTool::ParseOfflineStr(QString str, MSG_TYPE & TYPE, QJsonObject &body)
{
    QJsonDocument dc=QJsonDocument::fromJson(str.toUtf8());
    if(dc.isNull())return false;
    if(!dc.isObject())return false;
    QJsonObject md=dc.object();
    TYPE=static_cast<MSG_TYPE>(md["TYPE"].toInt());
    body=md["MSG"].toObject();
    return true;
}
