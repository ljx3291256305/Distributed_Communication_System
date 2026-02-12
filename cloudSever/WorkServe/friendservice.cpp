#include "friendservice.h"
#include "Core/dbcontroler.h"
#include "Core/deallogicobj.h"
#include "Core/mytcpserver.h"
#include "Core/tcpuserconnect.h"
#include "Core/cachemanager.h"
#include "Tool/parsetool.h"
#include "Core/statusserver.h"
#include "Core/redismgr.h"

FriendService::FriendService(QObject *parent) : QObject(parent)
{

}

void FriendService::deal_add_friend_req(std::shared_ptr<PDU>recvPDU,std::shared_ptr<TcpUserConnect> tcpUser)
{
    (void)tcpUser;
    QJsonObject echo;
    QJsonObject InfoJson;
    if(!ParseTool::ParsePDU(recvPDU,InfoJson)){
        echo["ERR"]=1;
        echo["ERRMSG"]="Parse Error";
        emit tcpUser->Sig_SendMsg(MSG_TYPE_ADD_FRIEND_ACK,echo);
        return;
    }

    QString from_id=InfoJson["FROM"].toString();
    QString tag_id=InfoJson["TAG"].toString();

    DBControler::DB_INFO i=DBControler::get_instance()->_isFriend(from_id,tag_id);

    // 已经是好友
    if(i==DBControler::DB_INFO_ISFRIEND){
        echo["ERR"]=1;
        echo["ERRMSG"]="Already Friend";
        emit tcpUser->Sig_SendMsg(MSG_TYPE_ADD_FRIEND_ACK,echo);
        return;
    }
    // 设置失败
    DBControler::DB_INFO ii=DBControler::get_instance()->_SetFriendRequestInfo(from_id,tag_id);
    if(ii!=DBControler::DB_SUCCESS){
        echo["ERR"]=1;
        echo["ERRMSG"]="DB Error";
        emit tcpUser->Sig_SendMsg(MSG_TYPE_ADD_FRIEND_ACK,echo);
        return;
    }


    std::shared_ptr<TcpUserConnect> tag_conn;

    if(StatusServer::get_instance()->get_userIds_conn(tag_id,tag_conn)==StatusServer::USER_EXIST){
        //用户在线
        emit tag_conn->Sig_SendMsg(MSG_TYPE_ADD_FRIEND_REQUEST,InfoJson);
    }
    echo["ERR"]=0;
    emit tcpUser->Sig_SendMsg(MSG_TYPE_ADD_FRIEND_ACK,echo);
    return;
}



void FriendService::deal_add_friend_resp(std::shared_ptr<PDU>recvPDU,std::shared_ptr<TcpUserConnect> tcpUser)
{
    QJsonObject echo;
    QJsonObject InfoJson;

    if(!ParseTool::ParsePDU(recvPDU,InfoJson)){
        echo["ERR"]=1;
        echo["ERRMASG"]="Parse Error";
        emit tcpUser->Sig_SendMsg(MSG_TYPE_ADD_FRIEND_ACK,echo);
        return;
    }

    int status=InfoJson["STATUS"].toInt();
    QString from_id=InfoJson["FROM"].toString();
    QString tag_id=InfoJson["TAG"].toString();
    DBControler::DB_INFO ii=DBControler::get_instance()->_DeleteFriendReq(from_id,tag_id);
    if(ii!=DBControler::DB_SUCCESS){
        echo["ERR"]=1;
        echo["ERRMASG"]="DB Error";
        emit tcpUser->Sig_SendMsg(MSG_TYPE_ADD_FRIEND_ACK,echo);
        return;
    }
    if(status==FRIEND_REQUEST_STATUS_AGREE){
        DBControler::DB_INFO i=DBControler::get_instance()->_MakeFriend(from_id,tag_id);
        if(i!=DBControler::DB_SUCCESS){
            echo["ERR"]=1;
            echo["ERRMASG"]="DB Error";
            emit tcpUser->Sig_SendMsg(MSG_TYPE_ADD_FRIEND_ACK,echo);
            return;
        }
    }
    echo["ERR"]=0;
    emit tcpUser->Sig_SendMsg(MSG_TYPE_ADD_FRIEND_ACK,echo);
}

void FriendService::deal_friend_chat_send(std::shared_ptr<PDU> recvPDU, std::shared_ptr<TcpUserConnect> tcpUser)
{
    QJsonObject echo;
    QJsonObject InfoJson;

    if(!ParseTool::ParsePDU(recvPDU,InfoJson)){
        echo["ERR"]=1;
        echo["ERRMASG"]="Parse Error";
        emit tcpUser->Sig_SendMsg(MSG_TYPE_FRIEND_CHAT_ACK,echo);
        return;
    }
    QString from_id=InfoJson["FROM"].toString();
    QString tag_id=InfoJson["TAG"].toString();
    QString info=InfoJson["INFO"].toString();

    std::shared_ptr<TcpUserConnect> tag_conn;
    //用户在线
    if(StatusServer::get_instance()->get_userIds_conn(tag_id,tag_conn)==StatusServer::USER_EXIST){
        emit tag_conn->Sig_SendMsg(MSG_TYPE_FRIEND_CHAT_SEND,InfoJson);
    }else{
        //离线缓存
        QString offline_info;
        if(!ParseTool::get_offline_str(MSG_TYPE_FRIEND_CHAT_SEND,InfoJson,offline_info)){
            echo["ERR"]=1;
            echo["ERRMSG"]="Format Error";
            emit tcpUser->Sig_SendMsg(MSG_TYPE_FRIEND_CHAT_ACK,echo);
            return;
        }
        if(RedisMgr::get_instance()->Rpush_offline_list("OFFLINE:"+tag_id,offline_info)!=RedisMgr::SUCCESS){
            echo["ERR"]=1;
            echo["ERRMSG"]="RD Error";
            emit tcpUser->Sig_SendMsg(MSG_TYPE_FRIEND_CHAT_ACK,echo);
            return;
        }
    }
    echo["ERR"]=0;

    emit tcpUser->Sig_SendMsg(MSG_TYPE_FRIEND_CHAT_ACK,echo);
}

void FriendService::deal_del_friend_action(std::shared_ptr<PDU> recvPDU, std::shared_ptr<TcpUserConnect> tcpUser)
{
    QJsonObject echo;
    QJsonObject InfoJson;

    if(!ParseTool::ParsePDU(recvPDU,InfoJson)){
        echo["ERR"]=1;
        echo["ERRMASG"]="Parse Error";
        emit tcpUser->Sig_SendMsg(MSG_TYPE_DEL_FRIEND_ACK,echo);
        return;
    }
    QString from_id=InfoJson["FROM"].toString();
    QString tag_id=InfoJson["TAG"].toString();
    if(DBControler::get_instance()->_isFriend(from_id,tag_id)==DBControler::DB_INFO_NOTFRIEND){
        echo["ERR"]=1;
        echo["ERRMASG"]="Not Friend";
        emit tcpUser->Sig_SendMsg(MSG_TYPE_DEL_FRIEND_ACK,echo);
        return;
    }
    if(DBControler::get_instance()->_DeleteFriend(from_id,tag_id)!=DBControler::DB_SUCCESS){
        echo["ERR"]=1;
        echo["ERRMASG"]="DB ERR";
        emit tcpUser->Sig_SendMsg(MSG_TYPE_DEL_FRIEND_ACK,echo);
        return;
    }
    echo["ERR"]=0;
    emit tcpUser->Sig_SendMsg(MSG_TYPE_DEL_FRIEND_ACK,echo);

    std::shared_ptr<TcpUserConnect> tag_conn;
    //用户在线
    if(StatusServer::get_instance()->get_userIds_conn(tag_id,tag_conn)==StatusServer::USER_EXIST){
        emit tag_conn->Sig_SendMsg(MSG_TYPE_DEL_FRIEND_ACK,InfoJson);
    }
}
