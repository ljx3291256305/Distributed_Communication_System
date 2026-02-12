#ifndef MQTTMSGDISPATCHER_H
#define MQTTMSGDISPATCHER_H

#include <QObject>
#include "WorkServe/mqservcore.h"
#include "WorkServe/mqdevstatusservice.h"
#include "Global/singleton.h"
#include "Global/Global.h"
#include "WorkServe/mqttmystatusservice.h"
#include "WorkServe/mqdevtrainsservice.h"
class MqttMsgDispatcher : public QObject,public Singleton<MqttMsgDispatcher>
{
    Q_OBJECT
public:
    explicit MqttMsgDispatcher(QObject *parent = nullptr);

    std::shared_ptr<MqServCore>get_work(QString f);

    ~MqttMsgDispatcher();
private:
    QMap<QString,std::shared_ptr<MqServCore>> Worker;
signals:

};

#endif // MQTTMSGDISPATCHER_H
