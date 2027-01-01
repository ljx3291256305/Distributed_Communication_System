#include "redismgr.h"
#include "ExIO_ConfMgr.h"
#include "boost/uuid.hpp"
#include <string>
#include <chrono>
RedisMgr::RedisMgr(){
    redis_io_pool = std::make_shared<RedisConPool>();
	Json::Value redis_conf = ExIO_ConfMgr::getInstance()->get_redisConf("default");
    NotifyRedis(redis_conf["ip"].asString(), redis_conf["port"].asInt(), redis_conf["pwd"].asString());
	stop = false;
	redis_task_thread = std::thread(&RedisMgr::EventLoop, this);

}

RedisMgr::~RedisMgr()
{
    if (stop = true)return;
	stop = true;
	task_cv.notify_all();
    if (redis_task_thread.joinable()) {
        redis_task_thread.join();
	}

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
std::string generateUUID() {
    boost::uuids::uuid uuid = boost::uuids::random_generator()();
    return to_string(uuid);
}
std::string RedisMgr::acquireLock(std::string lockName, int gainValue, int timeout)
{
    auto endTime = std::chrono::steady_clock::now() + std::chrono::seconds(gainValue);
    std::string identifier = generateUUID();
    auto context = redis_io_pool->get_Context();
    while (std::chrono::steady_clock::now() < endTime) {
        redisReply* reply = (redisReply*)redisCommand(context.get(), "SET Locker:%s %s NX EX %d", lockName.c_str(), identifier.c_str(), timeout);
        if (reply != nullptr) {
            // 判断返回结果是否为 OK
            if (reply->type == REDIS_REPLY_STATUS && std::string(reply->str) == "OK") {
                freeReplyObject(reply);
                redis_io_pool->ret_redisContext(context);
                return identifier;
            }
            freeReplyObject(reply);
        }
        redis_io_pool->ret_redisContext(context);
        std::this_thread::sleep_for(std::chrono::milliseconds(1));
    }

    return "";
}

bool RedisMgr::releaseLock(std::string lockName, std::string identifier)
{
    std::string lockKey = "Locker:" + lockName;
    const char* luaScript = "if redis.call('get', KEYS[1]) == ARGV[1] then \
                                return redis.call('del', KEYS[1]) \
                             else \
                                return 0 \
                             end";
    auto context = redis_io_pool->get_Context();
    redisReply* reply = (redisReply*)redisCommand(context.get(), "EVAL %s 1 %s %s", luaScript, lockKey.c_str(), identifier.c_str());
    bool success = false;
    if (reply != nullptr) {
        // 当返回整数值为 1 时，表示成功删除了锁
        if (reply->type == REDIS_REPLY_INTEGER && reply->integer == 1) {
            success = true;
        }
        freeReplyObject(reply);
    }
    redis_io_pool->ret_redisContext(context);
    return success;
}