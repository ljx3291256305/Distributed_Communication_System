#include "deallogicobj.h"
#include "dbcontroler.h"
#include "mytcpserver.h"
#include "tcpuserconnect.h"
#include "WorkServe/userservice.h"
#include "WorkServe/searchservice.h"
#include "WorkServe/friendservice.h"
DealLogicObj::DealLogicObj(QObject *parent) : QObject(parent)
{
    UserServer=new UserService();
    SearchServer=new SearchService();
    FriendServer=new FriendService();

    Flat=std::make_shared<QConnectThreadPool>();
    Flat->Start();

    UserServer->moveToThread(Flat->GetThreadFlat().get());
    SearchServer->moveToThread(Flat->GetThreadFlat().get());
    FriendServer->moveToThread(Flat->GetThreadFlat().get());
    Work();
}

void DealLogicObj::DoHandler(myuint Sig, std::shared_ptr<PDU>Msg, std::shared_ptr<TcpUserConnect> UserPtr)
{
    if(! WorkHandler.count(Sig)){
        qDebug()<<"< WorkHandler Notify > No This Function";
        return;
    }
//    qDebug()<<"[ DealLogicObj Notify ] DoHandler Thread ID:"<<QThread::currentThreadId();
    WorkHandler[Sig](Msg,UserPtr);
}

DealLogicObj &DealLogicObj::getInstance()
{
    static DealLogicObj instance;
    return instance;
}

void DealLogicObj::Slot_DoHandler(myuint Sig, std::shared_ptr<PDU> Msg, std::shared_ptr<TcpUserConnect>UserPtr)
{
    DoHandler(Sig,Msg,UserPtr);
}

void DealLogicObj::RegisterWork(myuint Sig, std::function<void (std::shared_ptr<PDU>, std::shared_ptr<TcpUserConnect>)> Handler)
{
    WorkHandler[Sig]=Handler;
}

void DealLogicObj::Work()
{
    //用户操作服务
    RegisterWork(MSG_TYPE_USER_LOGIN_REQUEST,[&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpUserConnect> tcpUser){
        QMetaObject::invokeMethod(UserServer,[this,Msg,tcpUser](){
            UserServer->deal_user_login_req(Msg,tcpUser);
        },Qt::QueuedConnection);
    });

    //查询操作服务
    RegisterWork(MSG_TYPE_SEARCH_ONLINE_REQUEST,[&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpUserConnect> tcpUser){
        QMetaObject::invokeMethod(UserServer,[this,Msg,tcpUser](){
            SearchServer->deal_find_now_online_req(Msg,tcpUser);
        },Qt::QueuedConnection);
    });
    RegisterWork(MSG_TYPE_ALLNET_SCAN_ALL_REQUEST,[&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpUserConnect> tcpUser){
        QMetaObject::invokeMethod(UserServer,[this,Msg,tcpUser](){
            SearchServer->deal_net_scan_all_req(Msg,tcpUser);
        },Qt::QueuedConnection);
        //SearchServer->deal_net_scan_all_req(Msg,tcpUser);
    });

    RegisterWork(MSG_TYPE_FRIEND_INFORM_PULL_REQUEST,[&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpUserConnect> tcpUser){
        QMetaObject::invokeMethod(UserServer,[this,Msg,tcpUser](){
            SearchServer->deal_pull_friend_req(Msg,tcpUser);
        },Qt::QueuedConnection);
        //SearchServer->deal_pull_friend_req(Msg,tcpUser);
    });

    RegisterWork(MSG_TYPE_PULL_FRIEND_LIST_REQUEST,[&](std::shared_ptr<PDU> Msg,std::shared_ptr<TcpUserConnect> tcpUser){
        QMetaObject::invokeMethod(UserServer,[this,Msg,tcpUser](){
            SearchServer->deal_pull_friend_list_req(Msg,tcpUser);
        },Qt::QueuedConnection);
        //SearchServer->deal_pull_friend_list_req(Msg,tcpUser);
    });

    RegisterWork(MSG_TYPE_ENTER_REQUEST,[&](std::shared_ptr<PDU> Msg,std::shared_ptr<TcpUserConnect> tcpUser){
        QMetaObject::invokeMethod(UserServer,[this,Msg,tcpUser](){
            SearchServer->deal_enterActionWidget_req(Msg,tcpUser);
        },Qt::QueuedConnection);
        //SearchServer->deal_enterActionWidget_req(Msg,tcpUser);
    });
    //好友操作服务
    RegisterWork(MSG_TYPE_ADD_FRIEND_REQUEST,[&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpUserConnect> tcpUser){
        QMetaObject::invokeMethod(UserServer,[this,Msg,tcpUser](){
            FriendServer->deal_add_friend_req(Msg,tcpUser);
        },Qt::QueuedConnection);
        //FriendServer->deal_add_friend_req(Msg,tcpUser);
    });

    RegisterWork(MSG_TYPE_ADD_FRIEND_RESPOND,[&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpUserConnect> tcpUser){
        QMetaObject::invokeMethod(UserServer,[this,Msg,tcpUser](){
            FriendServer->deal_add_friend_resp(Msg,tcpUser);
        },Qt::QueuedConnection);
        //FriendServer->deal_add_friend_resp(Msg,tcpUser);
    });
    RegisterWork(MSG_TYPE_FRIEND_CHAT_SEND,[&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpUserConnect> tcpUser){
        QMetaObject::invokeMethod(UserServer,[this,Msg,tcpUser](){
            FriendServer->deal_friend_chat_send(Msg,tcpUser);
        },Qt::QueuedConnection);
        //FriendServer->deal_friend_chat_send(Msg,tcpUser);
    });

    RegisterWork(MSG_TYPE_DEL_FRIEND_ACTION,[&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpUserConnect> tcpUser){
        QMetaObject::invokeMethod(UserServer,[this,Msg,tcpUser](){
            FriendServer->deal_del_friend_action(Msg,tcpUser);
        },Qt::QueuedConnection);
        //FriendServer->deal_del_friend_action(Msg,tcpUser);
    });
}

