#include "redismgr.h"
#include <QDebug>

RedisMgr::RedisMgr(QObject *parent) : QObject(parent)
{
    io_context=nullptr;
    NotifyRedis("127.0.0.1",6379,"123456");
}

RedisMgr::RET RedisMgr::Get(QString Key, QString &Value)
{
    redisReply * Rplay=(redisReply*)redisCommand(io_context,"GET %s",Key.toUtf8().toStdString().c_str());
    if(Rplay==nullptr||Rplay->type==REDIS_REPLY_ERROR){
        freeReplyObject(Rplay);
        return RD_ERR;
    }
    Value=QString(Rplay->str);
    freeReplyObject(Rplay);
    Rplay=nullptr;
    return SUCCESS;
}

RedisMgr::~RedisMgr()
{
    redisFree(io_context);
}

RedisMgr::RET RedisMgr::Rpush_offline_list(QString Key, QString value)
{
    redisReply * Rplay=(redisReply*)redisCommand(io_context,"RPUSH %s %s"
                                                 ,Key.toUtf8().toStdString().c_str()
                                                 ,value.toUtf8().toStdString().c_str());
    if(Rplay==nullptr||Rplay->type==REDIS_REPLY_ERROR){
        qDebug()<<"< RedisMgr Error > Rpush_list Error";
        freeReplyObject(Rplay);
        return RD_ERR;
    }
    return SUCCESS;
}

RedisMgr::RET RedisMgr::Rgetpop_list(QString key, int n, QStringList & value)
{
    redisReply* Rplay = (redisReply*)redisCommand(io_context,
        "LRANGE OFFLINE:%s 0 %d", key.toUtf8().toStdString().c_str(),n);
    if(Rplay==nullptr||Rplay->type==REDIS_REPLY_ERROR){
        qDebug()<<"< RedisMgr Error > Rpush_list Error";
        freeReplyObject(Rplay);
        return RD_ERR;
    }
    for (size_t i = 0; i < Rplay->elements; ++i) {
        QString msg = Rplay->element[i]->str;
        value.push_back(msg);
    }
    freeReplyObject(Rplay);
    redisReply* Rplay2 = (redisReply*)redisCommand(io_context,
        "DEL OFFLINE:%s 0 %d", key.toUtf8().toStdString().c_str(),n);
    if(Rplay2==nullptr||Rplay2->type==REDIS_REPLY_ERROR){
        qDebug()<<"< RedisMgr Error > Rpush_list Error";
        freeReplyObject(Rplay2);
        return RD_ERR;
    }
    freeReplyObject(Rplay2);
    return SUCCESS;
}

int RedisMgr::NotifyRedis(QString ip, int port, QString Pwd)
{
    io_context=redisConnect(ip.toUtf8().toStdString().c_str(),port);
    if(io_context==nullptr||io_context->err){
        qDebug()<<"< RedisMgr Error > Notify Error";
        return 0;
    }
    redisReply *Rplay=(redisReply*)redisCommand(io_context,"AUTH %s",Pwd.toUtf8().toStdString().c_str());
    if(Rplay==nullptr||Rplay->type==REDIS_REPLY_ERROR){
        freeReplyObject(Rplay);
        return 0;
    }
    freeReplyObject(Rplay);
    return 1;

}
