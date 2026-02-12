#include "mqttclient.h"
#include "Core/selfinfomgr.h"
#include "Core/mqttmsgdispatcher.h"
#include <QMetaObject>
#include <QTimer>
#include "Tool/parsetool.h"
MqttClient::MqttClient(QObject *parent)
    : QObject(parent)
{
    mqtt_cli = new QMqttClient(this);
    sig_link_slot();

}

void MqttClient::mqtt_start(QString user_id, QString pwd, QString ip, int port)
{
    if (mqtt_cli->state() == QMqttClient::Connected) {
        qDebug() << "< MqttClient Err > mqtt_start : Already Connected To Server";
        return;
    }
    mqtt_cli->setHostname(ip);
    mqtt_cli->setPort(port);
    mqtt_cli->setClientId(user_id);
    mqtt_cli->setUsername(user_id);
    mqtt_cli->setPassword(pwd);
    mqtt_cli->setProtocolVersion(QMqttClient::MQTT_3_1_1);
    mqtt_cli->connectToHost();
}

void MqttClient::mqtt_close()
{
    if(mqtt_cli->state()==QMqttClient::Disconnected){
        qDebug()<<"[ MqttClient Notify ] mqtt_close : Close, Don't Need To Again";
        return;
    }
    mqtt_cli->disconnectFromHost();
}

void MqttClient::subscribe(QString topic, quint8 qos)
{
    if (mqtt_cli->state() != QMqttClient::Connected) {
        qDebug() << "< MqttClient Err > subscribe : Without Connected To Server";
        return;
    }
    QMqttSubscription *p=nullptr;
    p=mqtt_cli->subscribe(QMqttTopicFilter(topic),qos);
    if(!p){
        qWarning()<<"< MqttClient Err > subscribe";
    }

}

void MqttClient::unsubscribe(QString topic)
{
    if (mqtt_cli->state() != QMqttClient::Connected) {
        qDebug() << "< MqttClient Err > unsubscribe : Without Connected To Server";
        return;
    }
    mqtt_cli->unsubscribe(QMqttTopicFilter(topic));
}

void MqttClient::publish(QString topic,QJsonObject message,quint8 qos, bool retain)
{
    QJsonDocument doc(message);
    mqtt_cli->publish(QMqttTopicName(topic),doc.toJson(),qos,retain);
}

MqttClient::~MqttClient()
{
    mqtt_close();
    qDebug()<<"( MqttClient Release ) Free";
}

void MqttClient::slot_on_connect()
{
    auto worker=MqttMsgDispatcher::GetInstance()->get_work("/MyStatus");
    if(worker){
        worker->do_work("/conn","");
        return;
    }
}

void MqttClient::slot_on_disconnect()
{
    qDebug()<<"close";
    auto i=MqttMsgDispatcher::GetInstance();
    auto work=i->get_work("/MyStatus");
    work->do_work("/disconn","");
}

void MqttClient::slot_on_Error(QMqttClient::ClientError err)
{
    auto disp=MqttMsgDispatcher::GetInstance();
    auto worker=disp->get_work("/MyStatus");
    if(worker){
        (void)err;
        worker->do_work("/err","");
        return;
    }

}

void MqttClient::slot_on_receive(QByteArray body, const QMqttTopicName &topic)
{
    QPair<QString,QString>ret;
    if(!ParseTool::ParseMqTopic(topic.name(),ret)){
        qDebug()<<"< MqttClient Err >slot_on_receive : Parse Err";
        return;
    }
    auto disp=MqttMsgDispatcher::GetInstance();
    auto worker=disp->get_work(ret.first);
    QStringList lisp=topic.name().split("/");
    if(worker){
        worker->do_work(ret.second,body,lisp.back());
        return;
    }
    qDebug()<<"< MqttClient Err > No Worker";
}

void MqttClient::sig_link_slot()
{
    connect(mqtt_cli, &QMqttClient::connected, this, &MqttClient::slot_on_connect);
    connect(mqtt_cli, &QMqttClient::disconnected, this, &MqttClient::slot_on_disconnect);
    connect(mqtt_cli, &QMqttClient::errorChanged, this, &MqttClient::slot_on_Error);
    connect(mqtt_cli, &QMqttClient::messageReceived, this, &MqttClient::slot_on_receive);
}
