#ifndef MQDEVSTATUSSERVICE_H
#define MQDEVSTATUSSERVICE_H
#include "Core/innerdynamicinfo.h"
#include <QObject>
#include "WorkServe/mqservcore.h"
#include "Global/Global.h"
class MqDevStatusService : public MqServCore
{
    Q_OBJECT
public:
    explicit MqDevStatusService(QObject *parent = nullptr);

public slots:
    void deal_dev_connect(QString body);
    void deal_dev_disconnect(QString body);
private:
    void devStatus_work();
signals:
    void sig_dev_status(QString username,int status);
};

#endif // MQDEVSTATUSSERVICE_H
