#ifndef MQDEVTRAINSSERVICE_H
#define MQDEVTRAINSSERVICE_H

#include <QObject>
#include "WorkServe/mqservcore.h"
#include "Global/Global.h"
class MqDevTrainsService : public MqServCore
{
    Q_OBJECT
public:
    explicit MqDevTrainsService(QObject *parent = nullptr);
private:
    void Trains_work();

    void DevToCloudInfo(QString body,QString dev_id);



signals:

    void sig_to_cloud(QJsonObject info,QString dev_id);
};

#endif // MQDEVTRAINSSERVICE_H
