#include "redisconpool.h"
#include <QDebug>
RedisConPool::RedisConPool()
{

}

void RedisConPool::init(QString pwd, int sz, QString ip, int port)
{
    stp = 0;
    for (int i = 0; i < sz; i++) {
        redisContext* io = redisConnect(ip.toUtf8().toStdString().c_str(), port);
        if (io == nullptr || io->err) {
            if (io == nullptr) {
                qDebug() << "< RedisConPool Error > Product Context Error";
                continue;
            }
            qDebug() << "< RedisConPool Error > Connect Error" << io->errstr;
            redisFree(io);
            continue;
        }
        redisReply* Rplay = (redisReply*)redisCommand(io, "AUTH %s", pwd.toUtf8().toStdString().c_str());
        if (Rplay == nullptr || Rplay->type == REDIS_REPLY_ERROR) {
            freeReplyObject(Rplay);
            redisFree(io);
            continue;
        }
        redis_queue.push(std::shared_ptr<redisContext>(io, redisFree));
    }
    if (redis_queue.size() == 0) {
        stp = 1;
        qDebug() << "< RedisConPool Error > Init Pool Failed";
    }
}

std::shared_ptr<redisContext> RedisConPool::get_context()
{
    std::unique_lock<std::mutex>lock(mux);

    while(redis_queue.size()!=0&&!stp){
       cv.wait(lock);
    }
    if(stp){
        return nullptr;
    }
    std::shared_ptr<redisContext>io=redis_queue.front();redis_queue.pop();

    return io;
}

void RedisConPool::return_context(std::shared_ptr<redisContext> con)
{
    std::unique_lock<std::mutex>lock(mux);

    if(stp)return;

    redis_queue.push(con);

    cv.notify_one();
}

void RedisConPool::stop()
{
    std::unique_lock<std::mutex>lock(mux);

    stp=1;

    cv.notify_all();
}
