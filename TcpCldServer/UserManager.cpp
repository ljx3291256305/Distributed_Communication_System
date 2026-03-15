#include "UserManager.h"

UserManager::UserManager()
{
	StatusServerPtr=StatusServer::getInstance();
	RedisMgrPtr = RedisMgr::getInstance();
}

bool UserManager::MakeUserOnline(std::string user_id, std::shared_ptr<TcpConnect> conPtr, std::string ServAddr)
{
	StatusServer::STATUS s_status=StatusServerPtr->set_userId_conn(user_id, conPtr);
	auto ret = RedisMgrPtr->push_redis_task(&RedisMgr::UMgr_Push_Hash, RedisMgrPtr.get(), "OnlineUser", user_id, ServAddr);	
	if (s_status == StatusServer::USER_EXIST || ret.get() != RedisMgr::SUCCESS) {
		return false;
	}
	return true;
}

std::shared_ptr<TcpConnect> UserManager::getUserTcpPtr(std::string id)
{
	std::shared_ptr<TcpConnect>ret;
	auto status=StatusServerPtr->get_userIds_conn(id, ret);
	if (status != StatusServer::USER_EXIST) {
		std::cout << "< UserManager ERR > " << __FUNCTION__ << ": no Connect Ptr" << std::endl;
		return nullptr;
	}
	return ret;
}

std::string UserManager::get_servAddr(std::string user_id)
{
	auto ret = RedisMgrPtr->push_redis_task(&RedisMgr::UMgr_Get_Hash, RedisMgrPtr.get(), "OnlineUser", user_id);
	Json::Value jret= ret.get();
	if(jret["ERR"].asInt() != RedisMgr::SUCCESS) {
		return "";
	}
	return jret["Value"].asString();

}


bool UserManager::MakeUserDownline(std::string user_id)
{
	StatusServer::STATUS s_status = StatusServerPtr->remove_userId_conn(user_id);
	auto ret = RedisMgrPtr->push_redis_task(&RedisMgr::UMgr_Del_Hash, RedisMgrPtr.get(), "OnlineUser", user_id);
	if (s_status == StatusServer::USER_NOTEXIST || ret.get() == false) {
		return false;
	}
	return true;
}

bool UserManager::MakeUserDownline(std::shared_ptr<TcpConnect> conPtr)
{
	std::string id;
	StatusServer::STATUS s_status = StatusServerPtr->get_conns_userId(conPtr, id);
	auto ret = RedisMgrPtr->push_redis_task(&RedisMgr::UMgr_Del_Hash, RedisMgrPtr.get(), "OnlineUser", id);
	bool exist = StatusServerPtr->remove_userId_conn(conPtr);
	if (exist == false || ret.get() == false) {
		return false;
	}
	return true;
}

bool UserManager::isOnline(std::string user_id)
{
	auto ret = RedisMgrPtr->push_redis_task(&RedisMgr::UMgr_Exist_Hash, RedisMgrPtr.get(), "OnlineUser", user_id);
	if(StatusServerPtr->is_online(user_id)==StatusServer::USER_EXIST){
		return true;
	}
	if(ret.get()){
		return true;
	}
	return false;

}
