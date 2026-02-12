#include "mqttmsgdispatcher.h"
#include <QDebug>
MqttMsgDispatcher::MqttMsgDispatcher(QObject *parent) : QObject(parent)
{
    Worker.insert("/MyStatus",std::make_shared<MqttMyStatusService>());
    Worker.insert("/$SYS/brokers/emqx@127.0.0.1/clients",std::make_shared<MqDevStatusService>());
    Worker.insert("/Dev",std::make_shared<MqDevTrainsService>());

}

std::shared_ptr<MqServCore> MqttMsgDispatcher::get_work(QString f)
{
    if(Worker.count(f)){
        return Worker[f];
    }
    return nullptr;
}

MqttMsgDispatcher::~MqttMsgDispatcher()
{
    qDebug()<<"MqttMsgDispatcher析构";
}
