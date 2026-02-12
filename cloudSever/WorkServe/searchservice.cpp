#include "searchservice.h"
#include "Core/dbcontroler.h"
#include "Core/deallogicobj.h"
#include "Core/mytcpserver.h"
#include "Core/tcpuserconnect.h"
#include "Tool/parsetool.h"
#include "Core/redismgr.h"
#include <QtConcurrent/QtConcurrent>
SearchService::SearchService(QObject *parent) : QObject(parent)
{

}

void SearchService::deal_find_now_online_req(std::shared_ptr<PDU>Msg, std::shared_ptr<TcpUserConnect>TcpUser)
{
    QJsonObject Body;
    QJsonObject InfoJson;

    if(!ParseTool::ParsePDU(Msg,InfoJson)){
        Body["ERR"]=1;
        Body["ERRMSG"]="Parse Error";
        emit TcpUser->Sig_SendMsg(MSG_TYPE_SEARCH_ONLINE_RESPOND,Body);
        return;
    }

    QString user_id=InfoJson["USER"].toString();


    QJsonArray online_list;
    if(DBControler::get_instance()->_SearchOnline(user_id,online_list)!=DBControler::DB_SUCCESS){
        Body["ERR"]=0;
        Body["ERRMSG"]="DB Error";
        emit TcpUser->Sig_SendMsg(MSG_TYPE_SEARCH_ONLINE_RESPOND,Body);
        return;
    }
    Body["ERR"]=0;
    Body["LIST"]=online_list;
    emit TcpUser->Sig_SendMsg(MSG_TYPE_SEARCH_ONLINE_RESPOND,Body);

    return;
}

void SearchService::deal_net_scan_all_req(std::shared_ptr<PDU>Msg, std::shared_ptr<TcpUserConnect>TcpUser)//_doAllNetScanAll
{
    QJsonObject Body;
    QJsonObject InfoJson;
    if(!ParseTool::ParsePDU(Msg,InfoJson)){
        Body["ERR"]=1;
        Body["ERR"]="Parse Error";
        emit TcpUser->Sig_SendMsg(MSG_TYPE_ALLNET_SCAN_ALL_RESPOND,Body);
        return;
    }


    QString tag_id=InfoJson["USER"].toString();
    QJsonArray result;
    if(DBControler::get_instance()->_AllNetScanUser(tag_id,result)!=DBControler::DB_SUCCESS){
        Body["ERR"]=1;
        Body["ERR"]="DB Error";
        emit TcpUser->Sig_SendMsg(MSG_TYPE_ALLNET_SCAN_ALL_RESPOND,Body);
        return;
    }
    Body["ERR"]=0;
    Body["LIST"]=result;
    emit TcpUser->Sig_SendMsg(MSG_TYPE_ALLNET_SCAN_ALL_RESPOND,Body);
}
void SearchService::deal_pull_friend_req(std::shared_ptr<PDU>recvPDU,std::shared_ptr<TcpUserConnect> tcpUser)
{
    QJsonObject Body;
    QJsonObject InfoJson;
    if(!ParseTool::ParsePDU(recvPDU,InfoJson)) {
        Body["ERR"]=1;
        Body["ERRMSG"]="Parse Error";
        emit tcpUser->Sig_SendMsg(MSG_TYPE_FRIEND_INFORM_PULL_RESPOND,Body);
        return;
    }

    QString user_id=InfoJson["USER"].toString();
    QJsonArray friend_req;
    DBControler::DB_INFO i=DBControler::get_instance()->_PullFriendRequest(user_id,friend_req);
    if(i!=DBControler::DB_SUCCESS){
        Body["ERR"]=1;
        Body["ERRMSG"]="DB ERR";
        emit tcpUser->Sig_SendMsg(MSG_TYPE_FRIEND_INFORM_PULL_RESPOND,Body);
        return;
    }

    Body["ERR"]=0;
    Body["LIST"]=friend_req;

    emit tcpUser->Sig_SendMsg(MSG_TYPE_FRIEND_INFORM_PULL_RESPOND,Body);

    return;
}

void SearchService::deal_pull_friend_list_req(std::shared_ptr<PDU>recvPDU, std::shared_ptr<TcpUserConnect> tcpUser)
{
    QJsonObject RetBody;
    QJsonObject Body;
    if(!ParseTool::ParsePDU(recvPDU,Body)){
        RetBody["ERR"]=1;
        RetBody["ERRMSG"]="Parse ERR";
        emit tcpUser->Sig_SendMsg(MSG_TYPE_PULL_FRIEND_LIST_RESPOND,RetBody);
        return;
    }
    QString User=Body["USER"].toString();
    QJsonArray LIST;
    if(DBControler::get_instance()->_PullFriendList(User,LIST)!=DBControler::DB_SUCCESS){
        RetBody["ERR"]=1;
        RetBody["ERRMSG"]="DB ERR";
        emit tcpUser->Sig_SendMsg(MSG_TYPE_PULL_FRIEND_LIST_RESPOND,RetBody);
        return;
    }

    RetBody["ERR"]=0;
    RetBody["LIST"]=LIST;
    emit tcpUser->Sig_SendMsg(MSG_TYPE_PULL_FRIEND_LIST_RESPOND,RetBody);

}

void SearchService::deal_enterActionWidget_req(std::shared_ptr<PDU> recvPDU, std::shared_ptr<TcpUserConnect> tcpUser)
{
    QJsonObject echo;
    QJsonObject InfoJson;
    if(!ParseTool::ParsePDU(recvPDU,InfoJson)){
        echo["ERR"]=1;
        echo["ERRMSG"]="Parse Error";
        emit tcpUser->Sig_SendMsg(MSG_TYPE_ENTER_ACK,echo);
        return;
    }
    //qDebug()<<"[ SearchService Notify ] deal_enterActionWidget_req:"<<InfoJson
    QString user_id=InfoJson["USER"].toString();
    QtConcurrent::run(this,&SearchService::send_offline_info,user_id,tcpUser);

}

void SearchService::send_offline_info(QString user_id,std::shared_ptr<TcpUserConnect> tcpUser)
{
    QStringList value;
    if(RedisMgr::get_instance()->Rgetpop_list(user_id,-1,value)!=RedisMgr::SUCCESS)return;
//    qDebug()<<"[ SearchService Notify ] send_offline_info:"<<value;
    for(auto info:value){
        MSG_TYPE type;
        QJsonObject body;
        if(!ParseTool::ParseOfflineStr(info,type,body)) continue;
        emit tcpUser->Sig_SendMsg(type,body);
    }
}

