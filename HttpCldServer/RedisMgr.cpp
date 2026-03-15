#include "RedisMgr.h"
#include "RedisConPool.h"
#include "ExIO_ConfMgr.h"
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
