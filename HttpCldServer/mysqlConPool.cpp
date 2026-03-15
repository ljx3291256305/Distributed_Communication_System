#include "mysqlConPool.h"
#include "mysql.h"
#include <iostream>
mysqlConPool::mysqlConPool()
{
}

bool mysqlConPool::init(std::string ip, int port, std::string user, std::string pwd, std::string db)
{
	this->ip = ip;
	this->port = port;
	this->user = user;
	this->pwd = pwd;
	this->db = db;
	return true;

}

bool mysqlConPool::start_pool(std::size_t Size)
{
	stop = 0;
	std::cout << "[ mysqlConPool Notice ] Start Pool With Size: " << Size << std::endl;
	for(int i=0;i<Size;i++) {
		MYSQL* mysql = mysql_init(NULL);
		if (mysql_real_connect(mysql, ip.c_str(), user.c_str(), pwd.c_str(), db.c_str(), port, NULL, 0) == NULL) {
			std::cout << "< mysqlConPool Error > Connect Error:" << mysql_error(mysql) << std::endl;
			mysql_close(mysql);
			std::cout << "< mysqlConPool Error > Product Context Failed" << std::endl;
			continue;
		}
		MContextQueue.push(std::shared_ptr<MYSQL>(mysql, [](MYSQL* m) {
			if(m)mysql_close(m);
			}));
	}
	if (MContextQueue.size() == 0) {
		stop = 1;
		std::cout << "< mysqlConPool Error > Init Pool Failed" << std::endl;
		return false;
	}
	return true;
}

void mysqlConPool::ret_mysqlContext(std::shared_ptr<MYSQL> core)
{
	if (stop)return;
	std::unique_lock<std::mutex> lock(MysqlMux);
	MContextQueue.push(core);
	MysqlCv.notify_one();
}

std::shared_ptr<MYSQL> mysqlConPool::get_mysqlContext()
{
	std::unique_lock<std::mutex> lock(MysqlMux);
	while (!stop && MContextQueue.size() == 0) {
		std::cv_status status = MysqlCv.wait_for(lock, std::chrono::seconds(3));
		if (status == std::cv_status::timeout) {
			std::cout << "< mysqlConPool Error > Get Context Timeout" << std::endl;
			return nullptr;
		}
	}
	if (stop)return nullptr;
	std::shared_ptr<MYSQL> core = MContextQueue.front();
	MContextQueue.pop();
	return core;
}

mysqlConPool::~mysqlConPool()
{
	std::unique_lock<std::mutex>lock(MysqlMux);
	stop = 1;
	MysqlCv.notify_all();
	while (!MContextQueue.empty()) {
		MContextQueue.pop();
	}

}

bool mysqlConPool::PoolStatus()
{
	return ! stop;
}
