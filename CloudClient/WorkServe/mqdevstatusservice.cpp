#include "mqdevstatusservice.h"
#include <QDebug>
//#include "Core/innerdynamicinfo.h"
MqDevStatusService::MqDevStatusService(QObject *parent) : MqServCore(parent)
{
    devStatus_work();
}

void MqDevStatusService::deal_dev_connect(QString body)
{
    QJsonDocument doc=QJsonDocument::fromJson(body.toUtf8());
    if(!doc.isObject()){
        return;
    }
    QJsonObject info=doc.object();
    QString username=info["username"].toString();

    emit sig_dev_status(username,1);

}

void MqDevStatusService::deal_dev_disconnect(QString body)
{
    QJsonDocument doc=QJsonDocument::fromJson(body.toUtf8());
    if(!doc.isObject()){
        return;
    }
    QJsonObject info=doc.object();
    QString username=info["username"].toString();

    emit sig_dev_status(username,0);
}

void MqDevStatusService::devStatus_work()
{
    Reg_work("/connected",[this](QString d,QString){
        deal_dev_connect(d);
    });
    Reg_work("/disconnected",[this](QString d,QString){
        deal_dev_disconnect(d);
    });
}
