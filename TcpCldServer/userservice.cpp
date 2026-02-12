#include "userservice.h"
#include "dbcontroler.h"
#include "TcpConnect.h"

#include "redismgr.h"
#include "parsetool.h"
#include "statusserver.h"
#include "SeviceFactory.h"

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
    std::string MatchLoginCode;

    RedisMgr::getInstance()->Get(ConUserName,MatchLoginCode);

    RInfo["USER"]=ConUserName;
	RInfo["NAME"] = username;
    if(LoginCode!=MatchLoginCode){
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
    StatusServer::getInstance()->set_userId_conn(ConUserName,UserPtr);

    boost::asio::post(UserPtr->get_context(), [UserPtr, ConUserName]() {
        UserPtr->justify_ok(ConUserName);
        });
	boost::asio::post(UserPtr->get_context(), [UserPtr, RInfo]() {
		UserPtr->Send_Msg(SERV_MOD_USER, MOD_USER::LOGIN_RES, RInfo);
		});

    return;
}
REGISTER_CLASS(UserService)

