#include "RedisConPool.h"
#include <iostream>
#include "ExIO_ConfMgr.h"
RedisConPool::RedisConPool()
{
	
}

void RedisConPool::init(std::string ip, int port, std::string pwd)
{
	this->ip = ip;
	this->port = port;
	this->pwd = pwd;
	std::cout << ip << ":" << port << std::endl;
}

bool RedisConPool::PoolStart(std::size_t Size)
{
	stop = 0;
	std::cout << "[ RedisConPool Notice ] Start Pool With Size: " << Size << std::endl;
	for (int i = 0; i < Size; i++) {
		redisContext* io = redisConnect(ip.c_str(), port);
		if (io == nullptr || io->err) {
			if (io == nullptr) {
				std::cout << "< RedisConPool Error > Product Context Error" << std::endl;
				continue;
			}
			std::cout << "< RedisConPool Error > Connect Error" << io->errstr << std::endl;
			redisFree(io);
			continue;
		}
		redisReply* Rplay = (redisReply*)redisCommand(io, "AUTH %s", pwd.c_str());
		if (Rplay == nullptr || Rplay->type == REDIS_REPLY_ERROR) {
			freeReplyObject(Rplay);
			std::cout << "< RedisConPool Error > AUTH Fail:" << (Rplay ? Rplay->str : "NULL") << std::endl;
			redisFree(io);
			continue;
		}
		RContextQueue.push(std::shared_ptr<redisContext>(io, redisFree));
	}
	if (RContextQueue.size() == 0) {
		stop = 1;
		std::cout << "< RedisConPool Error > Init Pool Failed" << std::endl;
		return false;
	}
	return true;
}

void RedisConPool::ret_redisContext(std::shared_ptr<redisContext> core)
{
	if (stop)return;
	std::unique_lock<std::mutex> lock(RedisMux);
	RContextQueue.push(core);
	RedisCv.notify_one();
}

std::shared_ptr<redisContext> RedisConPool::get_Context()
{
	std::unique_lock<std::mutex> lock(RedisMux);
	while (!stop && RContextQueue.size() == 0) {
		std::cv_status status = RedisCv.wait_for(lock, std::chrono::seconds(3));
		if (status == std::cv_status::timeout) {
			std::cout << "< RedisConPool Notify > Get Context Timeout" << std::endl;
			return nullptr;
		}
	}
	if (stop) {
		return nullptr;
	}
	std::shared_ptr<redisContext> ret = RContextQueue.front(); RContextQueue.pop();
	return ret;
}

void RedisConPool::shut_pool()
{
	std::unique_lock<std::mutex>lock(RedisMux);
	stop = 1;
	RedisCv.notify_all();
}

RedisConPool::~RedisConPool()
{
	shut_pool();
}
