#include "mqservcore.h"
#include <QDebug>
MqServCore::MqServCore(QObject *parent) : QObject(parent)
{

}

void MqServCore::Reg_work(QString from, std::function<void (QString,QString)> fuc)
{
    if(task.count(from)){
        qDebug()<<"< MqServCore Err > Reg_work : Task Has Exist";
        return;
    }
    task.insert({from,fuc});
}

void MqServCore::do_work(QString from, QString bady,QString dev_id)
{
    if(!task.count(from)){
        qDebug()<<"< MqServCore Err > do_work : Task Not Reg";
        return;
    }
    return task[from](bady,dev_id);
}

MqServCore::~MqServCore()
{

}
