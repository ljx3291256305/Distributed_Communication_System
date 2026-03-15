#include "friendservice.h"
#include "dbcontroler.h"
#include "deallogicobj.h"
#include "UserManager.h"
#include "TcpConnect.h"
#include "parsetool.h"
#include "redismgr.h"

#include "SeviceFactory.h"
#include "grpcpp/grpcpp.h"
#include "message.grpc.pb.h"
#include "GrpcServer.h"
#include "GrpcClient.h"
FriendService::FriendService()
{
    pool = std::make_shared<AsioIoServicePool>(1);
    friend_work();
}
void FriendService::friend_work()
{
    RegisterWork(FR_ADD_Friend_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
        boost::asio::post(pool->GetIoService(), [=]() {
            deal_add_friend_req(Msg, tcpUser);
            });
        });

    RegisterWork(FR_ADD_Friend_RES, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
        boost::asio::post(pool->GetIoService(), [=]() {
            deal_add_friend_resp(Msg, tcpUser);
            });
        });
    RegisterWork(FR_CHAT_Friend_SEND, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
        boost::asio::post(pool->GetIoService(), [=]() {
            deal_friend_chat_send(Msg, tcpUser);
            });
        });

    RegisterWork(FR_DEL_Friend_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
        boost::asio::post(pool->GetIoService(), [=]() {
            deal_del_friend_action(Msg, tcpUser);
            });
        });
}

void FriendService::deal_add_friend_req(std::shared_ptr<PDU>recvPDU,std::shared_ptr<TcpConnect> tcpUser)
{
    (void)tcpUser;
    Json::Value echo;
    Json::Value InfoJson;
    if(!ParseTool::ParsePDU(recvPDU,InfoJson)){
        echo["ERR"]=1;
        echo["ERRMSG"]="Parse Error";
        boost::asio::post(tcpUser->get_context(),[tcpUser,echo](){
            tcpUser->Send_Msg(SERV_MOD_FRIND,FR_ADD_Friend_ACK,echo);
			});
        //emit tcpUser->Sig_SendMsg(FR_ADD_Friend_ACK,echo);
        return;
    }

    std::string from_id=InfoJson["FROM"].asString();
    std::string tag_id=InfoJson["TAG"].asString();

    DBControler::DB_INFO i=DBControler::getInstance()->_isFriend(from_id,tag_id);

    // 已经是好友
    if(i==DBControler::DB_INFO_ISFRIEND){
        echo["ERR"]=1;
        echo["ERRMSG"]="Already Friend";
        boost::asio::post(tcpUser->get_context(),[tcpUser,echo](){
			tcpUser->Send_Msg(SERV_MOD_FRIND, FR_ADD_Friend_ACK, echo);
			});
        //emit tcpUser->Sig_SendMsg(FR_ADD_Friend_ACK,echo);
        return;
    }
    // 设置失败
    DBControler::DB_INFO ii=DBControler::getInstance()->_SetFriendRequestInfo(from_id,tag_id);
    if(ii!=DBControler::DB_SUCCESS){
        echo["ERR"]=1;
        echo["ERRMSG"]="DB Error";
		boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
			tcpUser->Send_Msg(SERV_MOD_FRIND, FR_ADD_Friend_ACK, echo);
			});
        //emit tcpUser->Sig_SendMsg(FR_ADD_Friend_ACK,echo);
        return;
    }


    std::shared_ptr<TcpConnect> tag_conn;
    //用户在线
    if(StatusServer::getInstance()->get_userIds_conn(tag_id,tag_conn)==StatusServer::USER_EXIST){
        boost::asio::post(tag_conn->get_context(), [tag_conn, InfoJson]() {
			tag_conn->Send_Msg(SERV_MOD_FRIND, FR_ADD_Friend_REQ, InfoJson);
			});
        //emit tag_conn->Sig_SendMsg(FR_ADD_Friend_REQ,InfoJson);
    }
    echo["ERR"]=0;
	boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
		tcpUser->Send_Msg(SERV_MOD_FRIND, FR_ADD_Friend_ACK, echo);
		});
    //emit tcpUser->Sig_SendMsg(FR_ADD_Friend_ACK,echo);
    return;
}



void FriendService::deal_add_friend_resp(std::shared_ptr<PDU>recvPDU,std::shared_ptr<TcpConnect> tcpUser)
{
    Json::Value echo;
    Json::Value InfoJson;

    if(!ParseTool::ParsePDU(recvPDU,InfoJson)){
        echo["ERR"]=1;
        echo["ERRMASG"]="Parse Error";
		boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
			tcpUser->Send_Msg(SERV_MOD_FRIND, FR_ADD_Friend_ACK, echo);
			});
        //emit tcpUser->Sig_SendMsg(FR_ADD_Friend_ACK,echo);
        return;
    }

    int status=InfoJson["STATUS"].asInt();
    std::string from_id=InfoJson["FROM"].asString();
    std::string tag_id=InfoJson["TAG"].asString();
    DBControler::DB_INFO ii=DBControler::getInstance()->_DeleteFriendReq(from_id,tag_id);
    if(ii!=DBControler::DB_SUCCESS){
        echo["ERR"]=1;
        echo["ERRMASG"]="DB Error";
		boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
			tcpUser->Send_Msg(SERV_MOD_FRIND, FR_ADD_Friend_ACK, echo);
			});
        //emit tcpUser->Sig_SendMsg(FR_ADD_Friend_ACK,echo);
        return;
    }
    if(status==FRIEND_REQUEST_STATUS_AGREE){
        DBControler::DB_INFO i=DBControler::getInstance()->_MakeFriend(from_id,tag_id);
        if(i!=DBControler::DB_SUCCESS){
            echo["ERR"]=1;
            echo["ERRMASG"]="DB Error";
			boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
				tcpUser->Send_Msg(SERV_MOD_FRIND, FR_ADD_Friend_ACK, echo);
				});
            //emit tcpUser->Sig_SendMsg(FR_ADD_Friend_ACK,echo);
            return;
        }
    }
    echo["ERR"]=0;
	boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
		tcpUser->Send_Msg(SERV_MOD_FRIND, FR_ADD_Friend_ACK, echo);
		});
    //emit tcpUser->Sig_SendMsg(FR_ADD_Friend_ACK,echo);
}

void FriendService::deal_friend_chat_send(std::shared_ptr<PDU> recvPDU, std::shared_ptr<TcpConnect> tcpUser)
{
    Json::Value echo;
    Json::Value InfoJson;
    std::cout << ">>__<<" << __FUNCTION__ << std::endl;
    if(!ParseTool::ParsePDU(recvPDU,InfoJson)){
        echo["ERR"]=1;
        echo["ERRMASG"]="Parse Error";
		boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
			tcpUser->Send_Msg(SERV_MOD_FRIND, FR_CHAT_Friend_ACK, echo);
			});
        //emit tcpUser->Sig_SendMsg(FR_CHAT_Friend_ACK,echo);
        return;
    }
    std::string from_id=InfoJson["FROM"].asString();
    std::string tag_id=InfoJson["TAG"].asString();
    std::string info=InfoJson["INFO"].asString();

    std::shared_ptr<TcpConnect> tag_conn;
    //用户在线
	
    if(UserManager::getInstance()->isOnline(tag_id)){
		//获得好友所在服务器地址
		std::string serv_addr = UserManager::getInstance()->get_servAddr(tag_id);
        message::transmitInfoReq GrpcInfo;
        GrpcInfo.set_op_adr(serv_addr);
        GrpcInfo.set_self_adr(GrpcServer::getInstance()->getServerAddress());
        GrpcInfo.set_sendid(from_id);
        GrpcInfo.set_recvid(tag_id);
        GrpcInfo.set_info(info);
        GrpcClient::getInstance()->do_transmitFriendChat(GrpcInfo);
        //
		/*boost::asio::post(tag_conn->get_context(), [tag_conn, InfoJson]() {
			tag_conn->Send_Msg(SERV_MOD_FRIND, FR_CHAT_Friend_SEND, InfoJson);
			});*/
        //emit tag_conn->Sig_SendMsg(FR_CHAT_Friend_SEND,InfoJson);
    }
    else {
        //离线缓存
        std::string offline_info;
        if (!ParseTool::get_offline_str(SERV_MOD_FRIND,FR_CHAT_Friend_SEND, InfoJson, offline_info)) {
            echo["ERR"] = 1;
            echo["ERRMSG"] = "Format Error";
			boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
				tcpUser->Send_Msg(SERV_MOD_FRIND, FR_CHAT_Friend_ACK, echo);
				});
            return;
        }
		std::future<RedisMgr::RET> ret = RedisMgr::getInstance()->push_redis_task(&RedisMgr::Rpush_offline_list, RedisMgr::getInstance().get(), tag_id, offline_info);
        if (ret.get() != RedisMgr::SUCCESS) {
            echo["ERR"] = 1;
            echo["ERRMSG"] = "RD Error";
			boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
				tcpUser->Send_Msg(SERV_MOD_FRIND, FR_CHAT_Friend_ACK, echo);
				});
            return;
        }
    }

    echo["ERR"]=0;
	boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
		tcpUser->Send_Msg(SERV_MOD_FRIND, FR_CHAT_Friend_ACK, echo);
		});
    //emit tcpUser->Sig_SendMsg(FR_CHAT_Friend_ACK,echo);
}

void FriendService::deal_del_friend_action(std::shared_ptr<PDU> recvPDU, std::shared_ptr<TcpConnect> tcpUser)
{
    Json::Value echo;
    Json::Value InfoJson;

    if(!ParseTool::ParsePDU(recvPDU,InfoJson)){
        echo["ERR"]=1;
        echo["ERRMASG"]="Parse Error";
		boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
			tcpUser->Send_Msg(SERV_MOD_FRIND, FR_DEL_Friend_ACK, echo);
			});
        //emit tcpUser->Sig_SendMsg(FR_DEL_Friend_ACK,echo);
        return;
    }
    std::string from_id=InfoJson["FROM"].asString();
    std::string tag_id=InfoJson["TAG"].asString();
    if(DBControler::getInstance()->_isFriend(from_id,tag_id)==DBControler::DB_INFO_NOTFRIEND){
        echo["ERR"]=1;
        echo["ERRMASG"]="Not Friend";
		boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
			tcpUser->Send_Msg(SERV_MOD_FRIND, FR_DEL_Friend_ACK, echo);
			});
        //emit tcpUser->Sig_SendMsg(FR_DEL_Friend_ACK,echo);
        return;
    }
    if(DBControler::getInstance()->_DeleteFriend(from_id,tag_id)!=DBControler::DB_SUCCESS){
        echo["ERR"]=1;
        echo["ERRMASG"]="DB ERR";
		boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
			tcpUser->Send_Msg(SERV_MOD_FRIND, FR_DEL_Friend_ACK, echo);
			});
        //emit tcpUser->Sig_SendMsg(FR_DEL_Friend_ACK,echo);
        return;
    }
    echo["ERR"]=0;
	boost::asio::post(tcpUser->get_context(), [tcpUser, echo]() {
		tcpUser->Send_Msg(SERV_MOD_FRIND, FR_DEL_Friend_ACK, echo);
		});
    //emit tcpUser->Sig_SendMsg(FR_DEL_Friend_ACK,echo);

    std::shared_ptr<TcpConnect> tag_conn;
    //用户在线
    if(StatusServer::getInstance()->get_userIds_conn(tag_id,tag_conn)==StatusServer::USER_EXIST){
		boost::asio::post(tag_conn->get_context(), [tag_conn, InfoJson]() {
			tag_conn->Send_Msg(SERV_MOD_FRIND, FR_DEL_Friend_ACK, InfoJson);
			});
        //emit tag_conn->Sig_SendMsg(FR_DEL_Friend_ACK,InfoJson);
    }
}

REGISTER_CLASS(FriendService)

///

