#include "servicecore.h"
#include <QDebug>
ServiceCore::ServiceCore(QObject *parent) : QObject(parent)
{

}

void ServiceCore::do_work(myuint Type,std::shared_ptr<PDU>Msg)
{
    if(workers.count(Type))return workers[Type](Msg);
    qDebug()<<"< ServiceCore Err > do_work : No The Function";
}

void ServiceCore::RegistWork(myuint Type, std::function<void (std::shared_ptr<PDU>)> fuc)
{
    workers.insert({Type,fuc});
}
