#pragma once
#include <thread>
#include <mutex>
#include <condition_variable>
#include "hiredis.h"
#include <queue>
class RedisConPool
{
public:
	RedisConPool(std::string ip="127.0.0.1", int port=6379, std::string Pwd="123456", std::size_t Size = std::thread::hardware_concurrency());

	void ret_redisContext(std::shared_ptr<redisContext> core);

	std::shared_ptr<redisContext> get_Context();

	void shut_pool();

	~RedisConPool();
	
private:
	std::queue<std::shared_ptr<redisContext>> RContextQueue;
	
	std::condition_variable RedisCv;

	std::mutex RedisMux;

	bool stop;

};

