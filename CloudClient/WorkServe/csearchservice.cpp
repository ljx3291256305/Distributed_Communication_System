#include "csearchservice.h"
#include <QDebug>
#include "Tool/parsetool.h"

void CSearchService::SearchWork()
{
    //搜索服务
    RegistWork(MOD_SEARCH::SH_SCAN_NetAll_RES,[&](std::shared_ptr<PDU>Msg){
        RecvAllNetScanRespond(Msg);
    });
    RegistWork(MOD_SEARCH::SH_FIND_Online_RES,[&](std::shared_ptr<PDU>Msg){
        RecvOnlineFindRespond(Msg);
    });

    RegistWork(MOD_SEARCH::SH_PULL_FrInform_RES,[&](std::shared_ptr<PDU>Msg){
        RecvFriendInformRespond(Msg);
    });

    RegistWork(MOD_SEARCH::SH_PULL_FrList_RES,[&](std::shared_ptr<PDU>Msg){
        RecvFriendListRespond(Msg);
    });
}
CSearchService::CSearchService(QObject *parent) : ServiceCore(parent)
{
    SearchWork();
}

void CSearchService::RecvOnlineFindRespond(std::shared_ptr<PDU> recvBag)
{
    QJsonObject Body;
    if(!ParseTool::ParsePDU(recvBag,Body)) {
        qDebug()<<"< CSearchService Error > RecvOnlineFindRespond:Parse Error";
        return;
    }
    if(Body["ERR"]==1){
        qDebug()<<"< CSearchService Error > RecvOnlineFindRespond:"<< Body["ERRMSG"].toString()<<" Error";
        return;
    }
    QJsonArray online_list=Body["LIST"].toArray();
    emit EmitOnlineFindResult(online_list);
}

void CSearchService::RecvAllNetScanRespond(std::shared_ptr<PDU> recvBag)
{


    QJsonObject Body;
    if(!ParseTool::ParsePDU(recvBag,Body)) {
        qDebug()<<"< CSearchService Error > RecvAllNetScanRespond:Parse Error";
        return;
    }
    if(Body["ERR"]==1){
        qDebug()<<"< CSearchService Error > RecvAllNetScanRespond:"<< Body["ERRMSG"].toString()<<" Error";
        return;
    }
    QJsonArray scan_list=Body["LIST"].toArray();

    emit EmitAllNetScanAll(scan_list);
}

void CSearchService::RecvFriendInformRespond(std::shared_ptr<PDU> recvBag)
{
    QJsonObject Info;
    if(!ParseTool::ParsePDU(recvBag,Info)) {
        qDebug()<<"< CSearchService Error > RecvFriendInformRespond:Parse Error";
        return;
    }
    if(Info["ERR"]==1){
        qDebug()<<"< CSearchService Error > RecvFriendInformRespond:"<< Info["ERRMSG"].toString()<<" Error";
        return;
    }
    QJsonArray friend_req=Info["LIST"].toArray();
    emit EmitFriendInformList(friend_req);
}

void CSearchService::RecvFriendListRespond(std::shared_ptr<PDU> recvBag)
{
    QJsonObject body;
    if(!ParseTool::ParsePDU(recvBag,body)) {
        qDebug()<<"< CSearchService Error > RecvFriendListRespond:Parse Error";
        return;
    }
    if(body["ERR"]==1){
        qDebug()<<"< CSearchService Error > RecvFriendListRespond:"<< body["ERRMSG"].toString()<<" Error";
        return;
    }
    QJsonArray list = body["LIST"].toArray();
    emit EmitFriendList(list);

}
