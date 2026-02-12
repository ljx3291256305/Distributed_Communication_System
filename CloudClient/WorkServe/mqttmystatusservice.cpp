#include "mqttmystatusservice.h"
#include "QDebug"
MqttMyStatusService::MqttMyStatusService(QObject *parent) : MqServCore(parent)
{
    status_work();
}

MqttMyStatusService::~MqttMyStatusService()
{

}

void MqttMyStatusService::conn(QString j)
{
    qDebug()<<"[ MqttMyStatusService Notify ] conn :"<<j;
    emit sig_conn();
}

void MqttMyStatusService::disconn(QString j)
{
    qDebug()<<"[ MqttMyStatusService Notify ] disconn :"<<j;
    emit sig_disconn();
}

void MqttMyStatusService::err(QString body)
{
    qWarning()<<"< MqttMyStatusService Err > err :"<<body;
    emit sig_err();
}

void MqttMyStatusService::status_work()
{
    Reg_work("/conn",[this](QString j,QString tp){
        (void)tp;
        conn(j);
    });
    Reg_work("/disconn",[this](QString j,QString tp){
        (void)tp;
        disconn(j);
    });
    Reg_work("/err",[this](QString j,QString tp){
        (void)tp;
        err(j);
    });
}
