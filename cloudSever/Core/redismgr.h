#ifndef REDISMGR_H
#define REDISMGR_H

#include <QObject>
#include "Global/singleton.h"
#include "Global/Global.h"
#include "hiredis-qt/async.h"
#include "hiredis-qt/hiredis.h"
class RedisMgr : public QObject,public Singleton<RedisMgr>
{
    Q_OBJECT
public:
    enum RET{SUCCESS,RD_ERR};
    explicit RedisMgr(QObject *parent = nullptr);
    RET Get(QString Key,QString & Value);
    ~RedisMgr();

    RET Rpush_offline_list(QString Key,QString value);

    RET Rgetpop_list(QString key,int n,QStringList & value);
private:
    redisContext *io_context;

private:
    int NotifyRedis(QString ip,int port,QString Pwd);
signals:

};

#endif // REDISMGR_H
