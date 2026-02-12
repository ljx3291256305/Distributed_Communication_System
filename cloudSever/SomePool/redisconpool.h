#ifndef REDISCONPOOL_H
#define REDISCONPOOL_H
#include "Global/singleton.h"
#include "hiredis-qt/hiredis.h"
#include <queue>
#include <condition_variable>
#include <mutex>
#include <memory>
class RedisConPool{
public:
    RedisConPool();

    void init(QString pwd,int sz,QString ip,int port);

    std::shared_ptr<redisContext> get_context();

    void return_context(std::shared_ptr<redisContext> con);

    void stop();
private:
    std::mutex mux;
    std::queue<std::shared_ptr<redisContext>>redis_queue;
    std::condition_variable cv;

    bool stp;

};

#endif // REDISCONPOOL_H
