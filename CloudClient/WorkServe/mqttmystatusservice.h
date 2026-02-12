#ifndef MQTTMYSTATUSSERVICE_H
#define MQTTMYSTATUSSERVICE_H

#include <QObject>
#include "WorkServe/mqservcore.h"
class MqttMyStatusService : public MqServCore
{
    Q_OBJECT
public:
    explicit MqttMyStatusService(QObject *parent = nullptr);

    ~MqttMyStatusService();
private:

    void conn(QString j);

    void disconn(QString j);

    void err(QString j);

    void status_work();

signals:
    void sig_conn();

    void sig_disconn();

    void sig_err();

};

#endif // MQTTMYSTATUSSERVICE_H
