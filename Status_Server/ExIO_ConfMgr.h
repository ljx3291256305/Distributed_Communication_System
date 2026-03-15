#pragma once
#include "Singleton.h"
#include "json/json.h"
#include <string>
#include <fstream>
#include <iostream>
#include <map>
class ExIO_ConfMgr :public Singleton<ExIO_ConfMgr>
{
	friend class Singleton<ExIO_ConfMgr>;
public:
	ExIO_ConfMgr();
	Json::Value get_mysqlConf(std::string ic="");
	Json::Value get_redisConf(std::string ic="");
	Json::Value get_dist_thisConf(std::string ic="");
	Json::Value get_dist_client_Conf(std::string ic="");
private:
	std::map<std::string, Json::Value> ConfMap;

};

