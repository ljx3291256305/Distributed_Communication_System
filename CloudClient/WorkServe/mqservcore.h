#ifndef MQSERVCORE_H
#define MQSERVCORE_H

#include <QObject>
#include <functional>
#include "Global/Global.h"
class MqServCore : public QObject
{
    Q_OBJECT
public:
    explicit MqServCore(QObject *parent = nullptr);

    virtual void Reg_work(QString from,std::function<void(QString,QString)> fuc);

    virtual void do_work(QString from,QString bady,QString dev_id="");

    std::map<QString,std::function<void(QString,QString)>>task;

    virtual ~MqServCore();

signals:

};

#endif // MQSERVCORE_H
