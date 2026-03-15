#include "redismgr.h"
#include "ExIO_ConfMgr.h"
RedisMgr::RedisMgr(){
    redis_io_pool = std::make_shared<RedisConPool>();
	Json::Value redis_conf = ExIO_ConfMgr::getInstance()->get_redisConf("default");
    NotifyRedis(redis_conf["ip"].asString(), redis_conf["port"].asInt(), redis_conf["pwd"].asString());
	stop = false;
	redis_task_thread = std::thread(&RedisMgr::EventLoop, this);

}

Json::Value RedisMgr::Get(std::string Key)
{
	Json::Value ret;
    if (!redis_io_pool->pool_status()) {
        std::cout << "< RedisMgr Err > " << __FUNCTION__ << " : Pool Stop" << std::endl;
        ret["ERR"]= RD_ERR;
		return ret;
    }
    std::shared_ptr<redisContext>io_context = redis_io_pool->get_Context();
    redisReply* Rplay = (redisReply*)redisCommand(io_context.get(), "GET %s", Key.c_str());
    if (Rplay == nullptr || Rplay->type == REDIS_REPLY_ERROR) {
        freeReplyObject(Rplay);
        Rplay = nullptr;
        redis_io_pool->ret_redisContext(io_context);
        ret["ERR"] = RD_ERR;
        return ret;
    }
    if (Rplay->str == NULL) {
        freeReplyObject(Rplay);
        Rplay = nullptr;
        redis_io_pool->ret_redisContext(io_context);
        ret["ERR"] = SUCCESS;
        return ret;
    }
    ret["Value"] = std::string(Rplay->str);
	ret["ERR"] = SUCCESS;   
    freeReplyObject(Rplay);
    Rplay = nullptr;
    redis_io_pool->ret_redisContext(io_context);
    return ret;
}

RedisMgr::~RedisMgr()
{
	stop = true;
	task_cv.notify_all();
    if (redis_task_thread.joinable()) {
        redis_task_thread.join();
	}

}

RedisMgr::RET RedisMgr::Rpush_offline_list(std::string Key, std::string value)
{
    if (!redis_io_pool->pool_status()) {
        std::cout << "< RedisMgr Err > " << __FUNCTION__ << " : Pool Stop" << std::endl;
        return RD_ERR;
    }
    std::shared_ptr<redisContext>io_context = redis_io_pool->get_Context();
    redisReply* Rplay = (redisReply*)redisCommand(io_context.get(), "RPUSH OFFLINE:%s %s"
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

Json::Value RedisMgr::Rgetpop_list(std::string key, int n)
{
    Json::Value ret;
    if (!redis_io_pool->pool_status()) {
        std::cout << "< RedisMgr Err > " << __FUNCTION__ << " : Pool Stop" << std::endl;
        ret["ERR"]=RD_ERR;
		return ret;
    }
	Json::Value value(Json::arrayValue);
    std::shared_ptr<redisContext>io_context = redis_io_pool->get_Context();
    redisReply* Rplay = (redisReply*)redisCommand(io_context.get(),
        "LRANGE OFFLINE:%s 0 %d", key.c_str(), n);
    if (Rplay == nullptr || Rplay->type == REDIS_REPLY_ERROR) {
        std::cout << "< RedisMgr Error > Rpush_list Error"<<std::endl;
        freeReplyObject(Rplay);
        redis_io_pool->ret_redisContext(io_context);
        ret["ERR"] = RD_ERR;
        return ret;
    }
    for (size_t i = 0; i < Rplay->elements; ++i) {
        std::string msg = Rplay->element[i]->str;
		value.append(msg);
    }
    freeReplyObject(Rplay);
    redisReply* Rplay2 = (redisReply*)redisCommand(io_context.get(),
        "DEL OFFLINE:%s 0 %d", key.c_str(), n);
    if (Rplay2 == nullptr || Rplay2->type == REDIS_REPLY_ERROR) {
        std::cout << "< RedisMgr Error > Rpush_list Error"<<std::endl;
        freeReplyObject(Rplay2);
        redis_io_pool->ret_redisContext(io_context);
        ret["ERR"] = RD_ERR;
        return ret;
    }
    freeReplyObject(Rplay2);
    redis_io_pool->ret_redisContext(io_context);
    ret["ERR"] = SUCCESS;
	ret["VALUE"] = value;
    return ret; 
}

RedisMgr::RET RedisMgr::UMgr_Push_Hash(std::string Key, std::string id, std::string servAddr)
{
    if (!redis_io_pool->pool_status()) {
        std::cout << "< RedisMgr Err > " << __FUNCTION__ << " : Pool Stop" << std::endl;
		return RD_ERR;
    }
	std::shared_ptr<redisContext>io_context = redis_io_pool->get_Context();
    redisReply* Rplay = (redisReply*)redisCommand(io_context.get(),
        "HSET USERMGR:%s %s %s", Key.c_str(), id.c_str(), servAddr.c_str());
    if (Rplay == nullptr || Rplay->type == REDIS_REPLY_ERROR) {
        std::cout << "< RedisMgr Error > RHash_setId_to_servAddr Error"<<std::endl;
        freeReplyObject(Rplay);
        redis_io_pool->ret_redisContext(io_context);
        return RD_ERR;
    }
    freeReplyObject(Rplay);
	redis_io_pool->ret_redisContext(io_context);
	return SUCCESS;
}

Json::Value RedisMgr::UMgr_Get_Hash(std::string hashKey, std::string id)
{
    Json::Value ret;
    if (!redis_io_pool->pool_status()) {
        std::cout << "< RedisMgr Err > " << __FUNCTION__ << " : Pool Stop" << std::endl;
        ret["ERR"] = RD_ERR;
    }
	std::shared_ptr<redisContext>io_context = redis_io_pool->get_Context();
    redisReply* Rplay = (redisReply*)redisCommand(io_context.get(),
        "HGET USERMGR:%s %s", hashKey.c_str(), id.c_str());
    if (Rplay == nullptr || Rplay->type == REDIS_REPLY_ERROR) {
        std::cout << "< RedisMgr Error > RHash_get_servAddr Error"<<std::endl;
        freeReplyObject(Rplay);
        redis_io_pool->ret_redisContext(io_context);
        ret["ERR"] = RD_ERR;
        return ret;
    }
    if (Rplay->str == NULL) {
        freeReplyObject(Rplay);
        redis_io_pool->ret_redisContext(io_context);
        ret["ERR"] = SUCCESS;
        return ret;
    }
	ret["Value"] = std::string(Rplay->str);
    return ret;
}

bool RedisMgr::UMgr_Exist_Hash(std::string hashKey, std::string id)
{
    if (!redis_io_pool->pool_status()) {
        std::cout << "< RedisMgr Err > " << __FUNCTION__ << " : Pool Stop" << std::endl;
        return false;
    }
	std::shared_ptr<redisContext>io_context = redis_io_pool->get_Context();
    redisReply* Rplay = (redisReply*)redisCommand(io_context.get(),
        "HEXISTS USERMGR:%s %s", hashKey.c_str(), id.c_str());
    if (Rplay == nullptr || Rplay->type == REDIS_REPLY_ERROR) {
        std::cout << "< RedisMgr Error > RHash_existId Error"<<std::endl;
        freeReplyObject(Rplay);
        redis_io_pool->ret_redisContext(io_context);
        return false;
    }
    bool exist = (Rplay->integer == 1);
    freeReplyObject(Rplay);
    redis_io_pool->ret_redisContext(io_context);
	return exist;
}

bool RedisMgr::UMgr_Del_Hash(std::string hashKey, std::string id)
{
    if(!redis_io_pool->pool_status()) {
        std::cout << "< RedisMgr Err > " << __FUNCTION__ << " : Pool Stop" << std::endl;
        return false;
	}
    std::shared_ptr<redisContext>io_context = redis_io_pool->get_Context();
    redisReply* Rplay = (redisReply*)redisCommand(io_context.get(),
        "HDEL USERMGR:%s %s", hashKey.c_str(), id.c_str());
    if (Rplay == nullptr || Rplay->type == REDIS_REPLY_ERROR) {
        std::cout << "< RedisMgr Error > RHash_delId Error"<<std::endl;
        freeReplyObject(Rplay);
        redis_io_pool->ret_redisContext(io_context);
        return false;
    }
	freeReplyObject(Rplay);
	redis_io_pool->ret_redisContext(io_context);
	return true;
}

RedisMgr::RET RedisMgr::ServSet_Push_Set(std::string setKey, std::string id)
{
    if (!redis_io_pool->pool_status()) {
        std::cout << "< RedisMgr Err > " << __FUNCTION__ << " : Pool Stop" << std::endl;
        return RD_ERR;
    }
    std::shared_ptr<redisContext>io_context = redis_io_pool->get_Context();
    redisReply* Rplay = (redisReply*)redisCommand(io_context.get(),
        "SADD ServSet:%s %s", setKey.c_str(), id.c_str());
    if (Rplay == nullptr || Rplay->type == REDIS_REPLY_ERROR) {
        std::cout << "< RedisMgr Error > RSet_pushId Error"<<std::endl;
        freeReplyObject(Rplay);
        redis_io_pool->ret_redisContext(io_context);
        return RD_ERR;
    }
    freeReplyObject(Rplay);
    redis_io_pool->ret_redisContext(io_context);
	return SUCCESS;
}

void RedisMgr::EventLoop()
{
    while (!stop) {
        std::function<void()> task;
        {
            std::unique_lock<std::mutex> lock(task_mux);
            task_cv.wait(lock, [this]() { return !redis_task_queue.empty() || stop; });
            if (stop && redis_task_queue.empty()) {
                return;
            }
            task = std::move(redis_task_queue.front());
            redis_task_queue.pop();
		}
		task();
    }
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