#include "searchservice.h"
#include "dbcontroler.h"
#include "deallogicobj.h"
#include "parsetool.h"
#include "redismgr.h"
#include <thread>

#include "SeviceFactory.h"
REGISTER_CLASS(SearchService)
SearchService::SearchService()
{
    pool = std::make_shared<AsioIoServicePool>(1);
    search_work();
}
void SearchService::search_work()
{
    //查询操作服务
    RegisterWork(SH_FIND_Online_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
        boost::asio::post(pool->GetIoService(), [=]() {
            deal_find_now_online_req(Msg, tcpUser);
            });
        });
    RegisterWork(SH_SCAN_NetAll_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
        boost::asio::post(pool->GetIoService(), [=]() {
            deal_net_scan_all_req(Msg, tcpUser);
            });
        });

    RegisterWork(SH_PULL_FrInform_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
        boost::asio::post(pool->GetIoService(), [=]() {
            deal_pull_friend_req(Msg, tcpUser);
            });
        });

    RegisterWork(SH_PULL_FrList_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
        boost::asio::post(pool->GetIoService(), [=]() {
            deal_pull_friend_list_req(Msg, tcpUser);
            });
        });
    RegisterWork(SH__ENTER_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
        boost::asio::post(pool->GetIoService(), [=]() {
            deal_enterActionWidget_req(Msg, tcpUser);
            });
        });
}
void SearchService::deal_find_now_online_req(std::shared_ptr<PDU>Msg, std::shared_ptr<TcpConnect>TcpUser)
{
    Json::Value Body;
    Json::Value InfoJson;

    if(!ParseTool::ParsePDU(Msg,InfoJson)){
        Body["ERR"]=0;
        Body["ERRMSG"]="Parse Error";
        boost::asio::post(TcpUser->get_context(),[TcpUser,Body](){
            TcpUser->Send_Msg(SERV_MOD_SEARCH,SH_FIND_Online_RES,Body);
			});
        return;
    }

    std::string user_id=InfoJson["USER"].asString();


    Json::Value online_list(Json::arrayValue);
    if(DBControler::getInstance()->_SearchOnline(user_id,online_list)!=DBControler::DB_SUCCESS){
        Body["ERR"]=0;
        Body["ERRMSG"]="DB Error";
        boost::asio::post(TcpUser->get_context(), [TcpUser, Body]() {
            TcpUser->Send_Msg(SERV_MOD_SEARCH, SH_FIND_Online_RES, Body);
			});
        //emit TcpUser->Sig_SendMsg(SH_FIND_Online_RES,Body);
        return;
    }
    Body["ERR"]=0;
    Body["LIST"]=online_list;
    boost::asio::post(TcpUser->get_context(), [TcpUser, Body]() {
		TcpUser->Send_Msg(SERV_MOD_SEARCH, SH_FIND_Online_RES, Body);
		});
    //emit TcpUser->Sig_SendMsg(SH_FIND_Online_RES,Body);

    return;
}

void SearchService::deal_net_scan_all_req(std::shared_ptr<PDU>Msg, std::shared_ptr<TcpConnect>TcpUser)//_doAllNetScanAll
{
    Json::Value Body;
    Json::Value InfoJson;
    if(!ParseTool::ParsePDU(Msg,InfoJson)){
        Body["ERR"]=1;
        Body["ERR"]="Parse Error";
        boost::asio::post(TcpUser->get_context(), [TcpUser, Body]() {
            TcpUser->Send_Msg(SERV_MOD_SEARCH, SH_SCAN_NetAll_RES, Body);
            });
		//emit TcpUser->Sig_SendMsg(SH_SCAN_NetAll_RES,Body);
        return;
    }


    std::string tag_id=InfoJson["USER"].asString();
    Json::Value result(Json::arrayValue);
    if(DBControler::getInstance()->_AllNetScanUser(tag_id,result)!=DBControler::DB_SUCCESS){
        Body["ERR"]=1;
        Body["ERR"]="DB Error";
        boost::asio::post(TcpUser->get_context(), [TcpUser, Body]() {
            TcpUser->Send_Msg(SERV_MOD_SEARCH, SH_SCAN_NetAll_RES, Body);
			});
        //emit TcpUser->Sig_SendMsg(SH_SCAN_NetAll_RES,Body);
        return;
    }
    Body["ERR"]=0;
    Body["LIST"]=result;
    boost::asio::post(TcpUser->get_context(), [TcpUser, Body]() {
		TcpUser->Send_Msg(SERV_MOD_SEARCH, SH_SCAN_NetAll_RES, Body);
		});
    //emit TcpUser->Sig_SendMsg(SH_SCAN_NetAll_RES,Body);
}
void SearchService::deal_pull_friend_req(std::shared_ptr<PDU>recvPDU,std::shared_ptr<TcpConnect> tcpUser)
{
    Json::Value Body;
    Json::Value InfoJson;
    if(!ParseTool::ParsePDU(recvPDU,InfoJson)) {
        Body["ERR"]=1;
        Body["ERRMSG"]="Parse Error";

        boost::asio::post(tcpUser->get_context(), [tcpUser, Body]() {
			tcpUser->Send_Msg(SERV_MOD_SEARCH, SH_PULL_FrInform_RES, Body);
			});
        //emit tcpUser->Sig_SendMsg(SH_PULL_FrInform_RES,Body);
        return;
    }

    std::string user_id=InfoJson["USER"].asString();
    Json::Value friend_req(Json::arrayValue);
    DBControler::DB_INFO i=DBControler::getInstance()->_PullFriendRequest(user_id,friend_req);
    if(i!=DBControler::DB_SUCCESS){
        Body["ERR"]=1;
        Body["ERRMSG"]="DB ERR";
		boost::asio::post(tcpUser->get_context(), [tcpUser, Body]() {
			tcpUser->Send_Msg(SERV_MOD_SEARCH, SH_PULL_FrInform_RES, Body);
			});
        //emit tcpUser->Sig_SendMsg(SH_PULL_FrInform_RES,Body);
        return;
    }

    Body["ERR"]=0;
    Body["LIST"]=friend_req;
	boost::asio::post(tcpUser->get_context(), [tcpUser, Body]() {
		tcpUser->Send_Msg(SERV_MOD_SEARCH, SH_PULL_FrInform_RES, Body);
		});
    //emit tcpUser->Sig_SendMsg(SH_PULL_FrInform_RES,Body);

    return;
}

void SearchService::deal_pull_friend_list_req(std::shared_ptr<PDU>recvPDU, std::shared_ptr<TcpConnect> tcpUser)
{
    Json::Value RetBody;
    Json::Value Body;
    if(!ParseTool::ParsePDU(recvPDU,Body)){
        RetBody["ERR"]=1;
        RetBody["ERRMSG"]="Parse ERR";
		boost::asio::post(tcpUser->get_context(), [tcpUser, RetBody]() {
			tcpUser->Send_Msg(SERV_MOD_SEARCH, SH_PULL_FrList_RES, RetBody);
			});
        //emit tcpUser->Sig_SendMsg(SH_PULL_FrList_RES,RetBody);
        return;
    }
    std::string User=Body["USER"].asString();
    Json::Value LIST(Json::arrayValue);
    if(DBControler::getInstance()->_PullFriendList(User,LIST)!=DBControler::DB_SUCCESS){
        RetBody["ERR"]=1;
        RetBody["ERRMSG"]="DB ERR";
		boost::asio::post(tcpUser->get_context(), [tcpUser, RetBody]() {
			tcpUser->Send_Msg(SERV_MOD_SEARCH, SH_PULL_FrList_RES, RetBody);
			});
        //emit tcpUser->Sig_SendMsg(SH_PULL_FrList_RES,RetBody);
        return;
    }

    RetBody["ERR"]=0;
    RetBody["LIST"]=LIST;
	boost::asio::post(tcpUser->get_context(), [tcpUser, RetBody]() {
		tcpUser->Send_Msg(SERV_MOD_SEARCH, SH_PULL_FrList_RES, RetBody);
		});
    //emit tcpUser->Sig_SendMsg(SH_PULL_FrList_RES,RetBody);

}
void SearchService::deal_enterActionWidget_req(std::shared_ptr<PDU> recvPDU, std::shared_ptr<TcpConnect> tcpUser)
{
    Json::Value echo;
    Json::Value InfoJson;
    if (!ParseTool::ParsePDU(recvPDU, InfoJson)) {
        echo["ERR"] = 1;
        echo["ERRMSG"] = "Parse Error";
		boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
			tcpUser->Send_Msg(SERV_MOD_SEARCH, SH__ENTER_ACK, echo);
			});
        //emit tcpUser->Sig_SendMsg(SH__ENTER_ACK, echo);
        return;
    }
    //qDebug()<<"[ SearchService Notify ] deal_enterActionWidget_req:"<<InfoJson
    std::string user_id = InfoJson["USER"].asString();
    
    std::async(std::launch::async, &SearchService::send_offline_info, this, user_id, tcpUser);

}

void SearchService::send_offline_info(std::string user_id, std::shared_ptr<TcpConnect> tcpUser)
{
    Json::Value value(Json::arrayValue);
	std::future<Json::Value> ret = RedisMgr::getInstance()->push_redis_task(&RedisMgr::Rgetpop_list, RedisMgr::getInstance().get(), user_id, -1);
	Json::Value value_json = ret.get();
    if ( value_json["ERR"].asInt() != RedisMgr::SUCCESS)return;
    //    qDebug()<<"[ SearchService Notify ] send_offline_info:"<<value;
	value = value_json["VALUE"];
    for (auto info : value) {
        SERV_MOD mod;
        int type;
        Json::Value body;
        if (!ParseTool::ParseOfflineStr(info.asString(), mod, type, body)) continue;
		boost::asio::post(tcpUser->get_context(), [tcpUser, mod, type, body]() {
			tcpUser->Send_Msg(mod, type, body);
			});
        //emit tcpUser->Sig_SendMsg(type, body);
    }
}

