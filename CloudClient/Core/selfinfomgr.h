#ifndef SELFINFOMGR_H
#define SELFINFOMGR_H

#include <QObject>
#include "Global/singleton.h"
#include "Global/Global.h"
class SelfInfoMgr : public QObject
        ,public Singleton<SelfInfoMgr>
{
    Q_OBJECT
public:
    explicit SelfInfoMgr(QObject *parent = nullptr);
public:
    void Set_UserId(QString UserId);
    QString Get_UserId();

    void Set_SelfName(QString name);
    QString Get_SelfName();

private:
    QString UserId;

    QString SelfName;

signals:

};

#endif // SELFINFOMGR_H
