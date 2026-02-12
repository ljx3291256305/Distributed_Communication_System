#ifndef MQTTCLIENT_H
#define MQTTCLIENT_H

#include <QObject>
#include "Global/Global.h"
#include "Global/singleton.h"
#include <QtMqtt/qmqttclient.h>
#include <QtMqtt/qmqttsubscription.h>
#include <QtMqtt/qmqttmessage.h>
#include <QThread>
#include <memory>
#include "Core/mqttmsgdispatcher.h"
class MqttClient : public QObject
        ,public Singleton<MqttClient>

{
    Q_OBJECT
public:
    explicit MqttClient(QObject *parent = nullptr);

    QMqttClient * mqtt_cli;

    void mqtt_start(QString user_id,QString pwd,QString ip="127.0.0.1",int port=1883);

    void mqtt_close();

    void subscribe(QString topic, quint8 qos = 0);

    void unsubscribe(QString topic);

    void publish(QString topic,QJsonObject message,quint8 qos = 0, bool retain = false);

    ~MqttClient();
public slots:
    void slot_on_connect();
    void slot_on_disconnect();
    void slot_on_Error(QMqttClient::ClientError err);
    void slot_on_receive(QByteArray body,const QMqttTopicName &topic);

private:
    void sig_link_slot();

signals:

};

#endif // MQTTCLIENT_H
