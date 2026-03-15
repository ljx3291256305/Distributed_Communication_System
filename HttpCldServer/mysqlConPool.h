#pragma once
#include <thread>
#include <mutex>
#include <condition_variable>
#include <queue>
struct MYSQL;
class mysqlConPool
{
public:
	mysqlConPool();
	bool init(std::string ip,int  port, std::string user, std::string pwd, std::string db);
	bool start_pool(std::size_t Size = std::thread::hardware_concurrency());
	void ret_mysqlContext(std::shared_ptr<MYSQL> core);
	std::shared_ptr<MYSQL> get_mysqlContext();
	~mysqlConPool();
	bool PoolStatus();
private:
	std::queue<std::shared_ptr<MYSQL>> MContextQueue;
	std::atomic<bool> stop;
	std::condition_variable MysqlCv;
	std::mutex MysqlMux;
private:
	std::string ip;
	int port;
	std::string user;
	std::string pwd;
	std::string db;


};

