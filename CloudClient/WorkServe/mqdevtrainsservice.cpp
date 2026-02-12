#include "mqdevtrainsservice.h"
#include <QDebug>
MqDevTrainsService::MqDevTrainsService(QObject *parent) : MqServCore(parent)
{
    Trains_work();
}

void MqDevTrainsService::Trains_work()
{
    Reg_work("/ToCloud",[this](QString body,QString dev_id){
        DevToCloudInfo(body,dev_id);
    });
}

void MqDevTrainsService::DevToCloudInfo(QString body, QString dev_id)
{
    QJsonDocument doc=QJsonDocument::fromJson(body.toUtf8());
    if(!doc.isObject()){
        return;
    }
    QJsonObject info=doc.object();
    qDebug()<<body<<dev_id;
    emit sig_to_cloud(info,dev_id);
}
