#include "redismgr.h"

RedisMgr::RedisMgr(){
    redis_io_pool = std::make_shared<RedisConPool>();
    NotifyRedis("127.0.0.1", 6379, "123456");
}

RedisMgr::RET RedisMgr::Get(std::string Key, std::string& Value)
{
    if (!redis_io_pool->pool_status()) {
        std::cout << "< RedisMgr Err > " << __FUNCTION__ << " : Pool Stop" << std::endl;
        return RD_ERR;
    }
    std::shared_ptr<redisContext>io_context = redis_io_pool->get_Context();
    redisReply* Rplay = (redisReply*)redisCommand(io_context.get(), "GET %s", Key.c_str());
    if (Rplay == nullptr || Rplay->type == REDIS_REPLY_ERROR) {
        freeReplyObject(Rplay);
        Rplay = nullptr;
        redis_io_pool->ret_redisContext(io_context);
        return RD_ERR;
    }
    if (Rplay->str == NULL) {
        freeReplyObject(Rplay);
        Rplay = nullptr;
        redis_io_pool->ret_redisContext(io_context);
        return SUCCESS;
    }
    Value = std::string(Rplay->str);
    freeReplyObject(Rplay);
    Rplay = nullptr;
    redis_io_pool->ret_redisContext(io_context);
    return SUCCESS;
}

RedisMgr::~RedisMgr()
{
}

RedisMgr::RET RedisMgr::Rpush_offline_list(std::string Key, std::string value)
{
    if (!redis_io_pool->pool_status()) {
        std::cout << "< RedisMgr Err > " << __FUNCTION__ << " : Pool Stop" << std::endl;
        return RD_ERR;
    }
    std::shared_ptr<redisContext>io_context = redis_io_pool->get_Context();
    redisReply* Rplay = (redisReply*)redisCommand(io_context.get(), "RPUSH %s %s"
        , Key.c_str()
        , value.c_str());
    if (Rplay == nullptr || Rplay->type == REDIS_REPLY_ERROR) {
        std::cout << "< RedisMgr Error > Rpush_list Error"<<std::endl;
        freeReplyObject(Rplay);
        redis_io_pool->ret_redisContext(io_context);
        return RD_ERR;
    }
    redis_io_pool->ret_redisContext(io_context);
    return SUCCESS;
}

RedisMgr::RET RedisMgr::Rgetpop_list(std::string key, int n, std::vector<std::string>& value)
{
    if (!redis_io_pool->pool_status()) {
        std::cout << "< RedisMgr Err > " << __FUNCTION__ << " : Pool Stop" << std::endl;
        return RD_ERR;
    }
    std::shared_ptr<redisContext>io_context = redis_io_pool->get_Context();
    redisReply* Rplay = (redisReply*)redisCommand(io_context.get(),
        "LRANGE OFFLINE:%s 0 %d", key.c_str(), n);
    if (Rplay == nullptr || Rplay->type == REDIS_REPLY_ERROR) {
        std::cout << "< RedisMgr Error > Rpush_list Error"<<std::endl;
        freeReplyObject(Rplay);
        redis_io_pool->ret_redisContext(io_context);
        return RD_ERR;
    }
    for (size_t i = 0; i < Rplay->elements; ++i) {
        std::string msg = Rplay->element[i]->str;
        value.push_back(msg);
    }
    freeReplyObject(Rplay);
    redisReply* Rplay2 = (redisReply*)redisCommand(io_context.get(),
        "DEL OFFLINE:%s 0 %d", key.c_str(), n);
    if (Rplay2 == nullptr || Rplay2->type == REDIS_REPLY_ERROR) {
        std::cout << "< RedisMgr Error > Rpush_list Error"<<std::endl;
        freeReplyObject(Rplay2);
        redis_io_pool->ret_redisContext(io_context);
        return RD_ERR;
    }
    freeReplyObject(Rplay2);
    redis_io_pool->ret_redisContext(io_context);
    return SUCCESS;
}

int RedisMgr::NotifyRedis(std::string ip, int port, std::string Pwd)
{
    this->ip = ip;
    this->port = port;
    this->pwd = Pwd;
    redis_io_pool->init(this->ip, this->port, this->pwd);
    redis_io_pool->RedisPoolStart();
    return true;
}