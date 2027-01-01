#include "RedisMgr.h"
#include "RedisConPool.h"
#include "ExIO_ConfMgr.h"
#include "boost/uuid.hpp"
#include <string>
#include <thread>
#include <chrono>
RedisMgr::RedisMgr()
{
	stop_ = 0;
	pool_status = 0;
	pool = std::make_shared<RedisConPool>();
	Json::Value info = ExIO_ConfMgr::getInstance()->get_redisConf("default");
	pool->init(info["ip"].asString(), info["port"].asInt(), info["pwd"].asString());
	if (pool->PoolStart()) {
		pool_status = 1;
	}
	thread_ = std::thread(&RedisMgr::eventLoop, this);

}

RedisMgr::~RedisMgr()
{
#if 0
	if (context) {
		redisFree(context);
		context = nullptr;
	}
#endif
	stop_ = 1;
	cv_.notify_all();
	if(thread_.joinable()) thread_.join();
	std::cout << "[ RedisMgr Notice ] Destruct" << std::endl;

}
void RedisMgr::connect(std::string ip, int port, std::string pwd)
{
#if 0
	context = redisConnect(ip.c_str(), port);
	if (context == nullptr || context->err) {
		if (context) {
			std::cout << "< RedisMgr Error > Connect Error:" << context->errstr << std::endl;
			// handle error
		}
		else {
			std::cout << "< RedisMgr Error > Allocate Context Error" << std::endl;
		}
		return;
	}
	if (!pwd.empty()) {
		redisReply* reply = (redisReply*)redisCommand(context, "AUTH %s", pwd.c_str());
		if (reply == nullptr) {
			std::cout << "< RedisMgr Error > AUTH Error" << std::endl;
			redisFree(context);
			context = nullptr;
			return;
		}
		if (reply->type == REDIS_REPLY_ERROR) {
			std::cout << "< RedisMgr Error > AUTH Fail:" << reply->str << std::endl;
			freeReplyObject(reply);
			redisFree(context);
			context = nullptr;
			return;
		}
		freeReplyObject(reply);
	}
	std::cout << "[ RedisMgr Notice ] Connect Redis Server Success" << std::endl;
#endif
}

REDIS_INFO RedisMgr::Set(const std::string& key, const std::string& value,int timout)
{
	std::shared_ptr<redisContext>context = pool->get_Context();
	if (context == nullptr)return REDIS_INFO::REDIS_INFO_ERROR;
	redisReply* reply = (redisReply*)redisCommand(context.get(), "SET %s %s EX %d", key.c_str(), value.c_str(), timout);
	if (reply == nullptr) {
		std::cout << "< RedisMgr Error > SET Error" << std::endl;
		pool->ret_redisContext(context);
		return REDIS_INFO::REDIS_INFO_ERROR;
	}
	if (reply->type == REDIS_REPLY_ERROR) {
		std::cout << "< RedisMgr Error > SET Fail:" << reply->str << std::endl;
		freeReplyObject(reply);
		pool->ret_redisContext(context);
		return REDIS_INFO::REDIS_INFO_ERROR;
	}
	std::cout << "[ RedisMgr Notice ] SET Success" << std::endl;
	freeReplyObject(reply);
	pool->ret_redisContext(context);
	return REDIS_INFO_SUCCESS;
}
#if 0
void RedisMgr::GetDel(const std::string& key, std::string& value)
{
	std::shared_ptr<redisContext>context = pool->get_Context();
	redisReply* reply = (redisReply*)redisCommand(context.get(), "GET %s", key.c_str());
	if (reply == nullptr) {
		std::cout << "< RedisMgr Error > GET Error" << std::endl;
		pool->ret_redisContext(context);
		return;
	}
	if (reply->type == REDIS_REPLY_ERROR) {
		std::cout << "< RedisMgr Error > GET Fail:" << reply->str << std::endl;
		freeReplyObject(reply);
		pool->ret_redisContext(context);
		return;
	}
	if (reply->type == REDIS_REPLY_NIL) {
		std::cout << "< RedisMgr Notice > GET Nil" << std::endl;
		freeReplyObject(reply);
		pool->ret_redisContext(context);
		return;
	}
	if (reply->type != REDIS_REPLY_STRING) {
		std::cout << "< RedisMgr Error > GET Type Error" << std::endl;
		freeReplyObject(reply);
		pool->ret_redisContext(context);
		return;
	}
	value = std::string(reply->str, reply->len);
	std::cout << "[ RedisMgr Notice ] GET Success" << std::endl;
	freeReplyObject(reply);
	redisReply * del_reply=(redisReply*)redisCommand(context.get(), "DEL %s", key.c_str());
	if (del_reply == nullptr) {
		std::cout << "< RedisMgr Error > DEL Error" << std::endl;
		pool->ret_redisContext(context);
		return;
	}
	if (del_reply->type == REDIS_REPLY_ERROR) {
		std::cout << "< RedisMgr Error > DEL Fail:" << del_reply->str << std::endl;
		freeReplyObject(del_reply);
		pool->ret_redisContext(context);
		return;
	}
	std::cout << "[ RedisMgr Notify ] DEL Success" << std::endl;
	freeReplyObject(del_reply);
	pool->ret_redisContext(context);
}
#endif 
void RedisMgr::eventLoop()
{
	while(!stop_)
	{
		std::function<void()> task;
		{
			std::unique_lock<std::mutex> lock(mutex_);
			cv_.wait(lock, [this]() { return stop_ || !task_queue.empty(); });
			if (stop_ && task_queue.empty())
				return;
			task = std::move(task_queue.front());
			task_queue.pop();
		}
		task();
	}
}
std::string generateUUID() {
	boost::uuids::uuid uuid = boost::uuids::random_generator()();
	return to_string(uuid);
}
std::string RedisMgr::acquireLock(std::string lockName, int gainValue, int timeout)
{
	auto endTime = std::chrono::steady_clock::now() + std::chrono::seconds(gainValue);
	std::string identifier = generateUUID();
	auto context = pool->get_Context();
	while (std::chrono::steady_clock::now() < endTime) {
		redisReply* reply = (redisReply*)redisCommand(context.get(), "SET Locker:%s %s NX EX %d", lockName.c_str(), identifier.c_str(), timeout);
		if (reply != nullptr) {
			// 判断返回结果是否为 OK
			if (reply->type == REDIS_REPLY_STATUS && std::string(reply->str) == "OK") {
				freeReplyObject(reply);
				pool->ret_redisContext(context);
				return identifier;
			}
			freeReplyObject(reply);
		}
		pool->ret_redisContext(context);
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
	auto context = pool->get_Context();	
	redisReply* reply = (redisReply*)redisCommand(context.get(), "EVAL %s 1 %s %s", luaScript, lockKey.c_str(), identifier.c_str());
	bool success = false;
	if (reply != nullptr) {
		// 当返回整数值为 1 时，表示成功删除了锁
		if (reply->type == REDIS_REPLY_INTEGER && reply->integer == 1) {
			success = true;
		}
		freeReplyObject(reply);
	}
	return success;
}
