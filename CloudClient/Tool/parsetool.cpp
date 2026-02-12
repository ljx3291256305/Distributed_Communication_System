#include "parsetool.h"
#include <QDebug>
#include <QString>
#include <QStringList>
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

bool ParseTool::ParseMqTopic(QString lis, QPair<QString, QString> &Ret)
{
    QStringList split_list=lis.split('/');
    if(split_list[0]=="$SYS"){
        QString f;
        for(int i=0;i<split_list.size()-2;i++){
            f+="/"+split_list[i];
        }
        Ret={f,"/"+split_list.back()};
        return true;
    }
    if(split_list[0]==""){
        try {
            Ret={"/"+split_list[1],"/"+split_list[2]};
            return true;
        } catch (std::exception &e) {
            return false;
        }


    }
    Ret={"",""};
    return false;
}
