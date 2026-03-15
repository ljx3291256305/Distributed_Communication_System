#pragma once
#include "Singleton.h"
#include <memory>
#include "redismgr.h"
#include "statusserver.h"
#include "TcpConnect.h"
class UserManager :public Singleton<UserManager>
{
public:
	UserManager();
	~UserManager() {};
public:
	bool MakeUserOnline(std::string user_id,std::shared_ptr<TcpConnect> conPtr,std::string ServAddr);
	std::shared_ptr<TcpConnect> getUserTcpPtr(std::string id);
	std::string get_servAddr(std::string user_id);
	bool MakeUserDownline(std::string user_id);
	bool MakeUserDownline(std::shared_ptr<TcpConnect> conPtr);
	bool isOnline(std::string user_id);	

private:
	std::shared_ptr<StatusServer> StatusServerPtr;
	std::shared_ptr<RedisMgr> RedisMgrPtr;
};

