#include "userservice.h"
#include "dbcontroler.h"
#include "TcpConnect.h"

#include "redismgr.h"
#include "parsetool.h"
#include "UserManager.h"
#include "SeviceFactory.h"
#include "GrpcServer.h"
UserService::UserService() 
{
    pool = std::make_shared<AsioIoServicePool>();
    user_work();
}
void UserService::user_work()
{
    RegisterWork(MOD_USER::LOGIN_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
        boost::asio::post(pool->GetIoService(), [=]() {
            deal_user_login_req(Msg, tcpUser);
            });
        });
}
void UserService::deal_user_login_req(std::shared_ptr<PDU>recvPDU,std::shared_ptr<TcpConnect> UserPtr)
{
	std::cout <<"[ UserService Notify ] deal_user_login_req Thread Id:" << std::this_thread::get_id() <<  std::endl;
    Json::Value RInfo;
    Json::Value BodyJson;
    if(!ParseTool::ParsePDU(recvPDU,BodyJson)){
        RInfo["ERR"]=1;
        RInfo["ERRMSG"]="Parse Error";
        boost::asio::post(UserPtr->get_context(), [UserPtr, RInfo]() {
			UserPtr->Send_Msg(SERV_MOD_USER,MOD_USER::LOGIN_RES, RInfo);
			});
        //emit UserPtr->Sig_SendMsg(MSG_TYPE_USER_LOGIN_RESPOND,RInfo);
        return;
    }

    std::string ConUserName=BodyJson["USER"].asString();
    std::string LoginCode=BodyJson["LOGINCODE"].asString();
    std::string username = BodyJson["NAME"].asString();

    std::future<Json::Value> ans=RedisMgr::getInstance()->push_redis_task(&RedisMgr::Get, RedisMgr::getInstance(), ConUserName);
	Json::Value LoginCodeJson = ans.get();
    if (LoginCodeJson["ERR"].asInt() != RedisMgr::SUCCESS) {
        RInfo["ERR"] = 1;
        RInfo["ERRMSG"] = "RD_ERR";
		RInfo["LOGINSAY"] = "LOGIN_FAIL";
		RInfo["LOGINSTATUS"] = 0;
		boost::asio::post(UserPtr->get_context(), [UserPtr, RInfo]() {
			UserPtr->Send_Msg(SERV_MOD_USER, MOD_USER::LOGIN_RES, RInfo);
            });
		return;
    }
    RInfo["USER"]=ConUserName;
	RInfo["NAME"] = username;
    if(LoginCode!= LoginCodeJson["Value"].asString()) {
        RInfo["ERR"] = 1;
        RInfo["ERRMSG"] = "Login Err";
        RInfo["LOGINSAY"]="LOGIN_FAIL";
        RInfo["LOGINSTATUS"]=0;
		boost::asio::post(UserPtr->get_context(), [UserPtr, RInfo]() {
			UserPtr->Send_Msg(SERV_MOD_USER, MOD_USER::LOGIN_RES, RInfo);
			});
        return;
    }
    RInfo["ERR"] = 0;
    RInfo["LOGINSAY"]="LOGIN_SUCCESS";
    RInfo["LOGINSTATUS"]=1;
	UserManager::getInstance()->MakeUserOnline(ConUserName, UserPtr, GrpcServer::getInstance()->getServerAddress());

    boost::asio::post(UserPtr->get_context(), [UserPtr, ConUserName]() {
        UserPtr->justify_ok(ConUserName);
        });
	boost::asio::post(UserPtr->get_context(), [UserPtr, RInfo]() {
		UserPtr->Send_Msg(SERV_MOD_USER, MOD_USER::LOGIN_RES, RInfo);
		});

    return;
}
REGISTER_CLASS(UserService)

