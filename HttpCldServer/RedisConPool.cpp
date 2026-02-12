#include "RedisConPool.h"
#include <iostream>
RedisConPool::RedisConPool(std::string ip, int port, std::string Pwd, std::size_t Size)
{
	stop = 0;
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
		redisReply* Rplay = (redisReply*)redisCommand(io, "AUTH %s", "123456");
		if (Rplay == nullptr || Rplay->type == REDIS_REPLY_ERROR) {
			freeReplyObject(Rplay);
			redisFree(io);
			continue;
		}
		RContextQueue.push(std::shared_ptr<redisContext>(io, redisFree));
	}
	if (RContextQueue.size() == 0) {
		stop = 1;
		std::cout << "< RedisConPool Error > Init Pool Failed" << std::endl;
	}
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
		RedisCv.wait(lock);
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
