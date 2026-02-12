#include "userservice.h"
#include "Core/dbcontroler.h"
#include "Core/tcpuserconnect.h"
#include "Core/mytcpserver.h"
#include <QJsonArray>
#include <QJsonObject>
#include <QJsonDocument>
#include "Core/redismgr.h"
#include "Tool/parsetool.h"
#include "Core/statusserver.h"
#include <QThread>
UserService::UserService(QObject *parent) : QObject(parent)
{
}

void UserService::deal_user_login_req(std::shared_ptr<PDU>recvPDU,std::shared_ptr<TcpUserConnect> UserPtr)
{
//    qDebug()<<"[ UserService Notify ] Thread ID:"<<QThread::currentThreadId();
    QJsonObject RInfo;
    QJsonObject BodyJson;
    if(!ParseTool::ParsePDU(recvPDU,BodyJson)){
        RInfo["ERR"]=1;
        RInfo["ERRMSG"]="Parse Error";
        emit UserPtr->Sig_SendMsg(MSG_TYPE_USER_LOGIN_RESPOND,RInfo);
        return;
    }

    QString ConUserId=BodyJson["USER"].toString();
    QString LoginCode=BodyJson["LOGINCODE"].toString();
    QString UserName=BodyJson["NAME"].toString();
    QString MatchLoginCode;

    RedisMgr::get_instance()->Get(ConUserId,MatchLoginCode);

    RInfo["USER"]=ConUserId;
    RInfo["NAME"]=UserName;
    if(LoginCode!=MatchLoginCode){
        RInfo["LOGINSAY"]="LOGIN_FAIL";
        RInfo["LOGINSTATUS"]=0;
        emit UserPtr->Sig_SendMsg(MSG_TYPE_USER_LOGIN_RESPOND,RInfo);
        return;
    }
    RInfo["LOGINSAY"]="LOGIN_SUCCESS";
    RInfo["LOGINSTATUS"]=1;
    StatusServer::get_instance()->set_userId_conn(ConUserId,UserPtr);

    emit UserPtr->CancelTime();
    emit UserPtr->Sig_SendMsg(MSG_TYPE_USER_LOGIN_RESPOND,RInfo);

    return;
}
