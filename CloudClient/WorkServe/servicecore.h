#ifndef SERVICECORE_H
#define SERVICECORE_H

#include <QObject>
#include "Global/Global.h"
#include "protocol.h"
class ServiceCore : public QObject
{
    Q_OBJECT
public:
    explicit ServiceCore(QObject *parent = nullptr);

    virtual void do_work(myuint Type,std::shared_ptr<PDU>Msg);

    virtual void RegistWork(myuint Type,std::function<void(std::shared_ptr<PDU>)> fuc);


private:
    std::map<myuint,std::function<void(std::shared_ptr<PDU>)>>workers;

signals:

};

#endif // SERVICECORE_H
