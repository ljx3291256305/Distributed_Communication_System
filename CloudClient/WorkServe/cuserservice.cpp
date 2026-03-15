#include "cuserservice.h"
#include "Core/tcpclient.h"
#include "Tool/parsetool.h"
#include "Core/selfinfomgr.h"
void CUserService::UserWork()
{
    //用户服务
    RegistWork(MOD_USER::LOGIN_RES,[&](std::shared_ptr<PDU>Msg){
        RecvLoginRespond(Msg);
    });
    RegistWork(MOD_USER::TCP_CONNECTED,[&](std::shared_ptr<PDU>Msg){
        RecvTcpConnectedRespond(Msg);
    });
}
CUserService::CUserService(QObject *parent) : ServiceCore(parent)
{
    UserWork();
}

void CUserService::RecvLoginRespond(std::shared_ptr<PDU>recvBag)
{
    /*解析PDU*/
    QJsonObject JsonInfo;
    if(!ParseTool::ParsePDU(recvBag,JsonInfo)){
        qDebug()<<"< CUserService Error > RecvLoginRespond: Parse Error";
        return;
    }
    if(JsonInfo["ERR"].toInt()==1){
        qDebug()<<"< CUserService Error > RecvLoginRespond:"<<JsonInfo["ERRMSG"].toString();
        return;
    }
    int LoginStatus=JsonInfo["LOGINSTATUS"].toInt();
    QString LoginSay=JsonInfo["LOGINSAY"].toString();



    if(LoginStatus==1){
        SelfInfoMgr::GetInstance()->Set_UserId(JsonInfo["USER"].toString());
        SelfInfoMgr::GetInstance()->Set_SelfName(JsonInfo["NAME"].toString());
    }

    emit TcpSig_Login(LoginStatus,LoginSay);

}

void CUserService::RecvTcpConnectedRespond(std::shared_ptr<PDU> recvBag)
{
    Q_UNUSED(recvBag);
    emit identify();
}
