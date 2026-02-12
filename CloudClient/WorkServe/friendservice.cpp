#include "friendservice.h"
#include "Tool/parsetool.h"
#include "Core/innerdynamicinfo.h"
#include "someItem/groupchatitem.h"
#include <QDebug>
void FriendService::FriendWork()
{
    //好友服务
    RegistWork(FR_ADD_Friend_REQ,[&](std::shared_ptr<PDU>Msg){
        RecvAddFriendRequest(Msg);
    });

    RegistWork(FR_ADD_Friend_RES,[&](std::shared_ptr<PDU>Msg){
        RecvAddFriendRespond(Msg);
    });

    RegistWork(FR_ADD_Friend_ACK,[&](std::shared_ptr<PDU>Msg){
        RecvFriendAddAck(Msg);
    });

    RegistWork(FR_CHAT_Friend_SEND,[&](std::shared_ptr<PDU>Msg){
        RecvFriendChatSend(Msg);
    });

    RegistWork(FR_CHAT_FRIEND_ACK,[&](std::shared_ptr<PDU>Msg){
        RecvFriendChatAck(Msg);
    });

    RegistWork(FR_DEL_Friend_REQ,[&](std::shared_ptr<PDU>Msg){
        RecvDelFriendAction(Msg);
    });

    RegistWork(FR_DEL_Friend_ACK,[&](std::shared_ptr<PDU>Msg){
        RecvDelFriendAck(Msg);
    });
}
FriendService::FriendService(QObject *parent) : ServiceCore(parent)
{
    FriendWork();
}

void FriendService::RecvAddFriendRequest(std::shared_ptr<PDU> recvBag)
{
    QJsonObject body;
    if(!ParseTool::ParsePDU(recvBag,body)) {
        qDebug()<<"< FriendService Error > RecvAddFriendRequest :Parse Error";
        return;
    }
    if(body["ERR"].toInt()==1){
        return;
    }
    emit EmitAddFriendInform(body);
}


void FriendService::RecvAddFriendRespond(std::shared_ptr<PDU> recvBag)
{
    QJsonObject body;
    if(!ParseTool::ParsePDU(recvBag,body)){
        qDebug()<<"< FriendService Error > RecvAddFriendRespond :Parse Error";
        return;
    }
    //收到好友回应
}

void FriendService::RecvFriendAddAck(std::shared_ptr<PDU> recvBag)
{
    QJsonObject body;
    if(!ParseTool::ParsePDU(recvBag,body)){
        qDebug()<<"< FriendService Error > RecvFriendAddAck :Parse Error";
        return;
    }
    if(body["ERR"].toInt()==1)return;
}

void FriendService::RecvFriendChatSend(std::shared_ptr<PDU> recvBag)
{
    QJsonObject body;
    if(!ParseTool::ParsePDU(recvBag,body)){
        qDebug()<<"< FriendService Error > RecvFriendChatSend :Parse Error";
        return;
    }
    qDebug()<<"[ FriendService Notify ] :"<<body;
    QString from_id=body["FROM"].toString();
    QString name=body["FROMNAME"].toString();
    QString text=body["INFO"].toString();
    std::shared_ptr<ChatWidget> friWidget=InnerDynamicInfo::GetInstance()
                                          ->get_chat_window(from_id);
    if(friWidget==nullptr){
        friWidget=InnerDynamicInfo::GetInstance()
                  ->create_friend_chat_widget(from_id,name,"");
    }
    friWidget->set_friend_info(from_id,name,text);
    if(InnerDynamicInfo::GetInstance()->find_list_item(from_id)==false){
        emit sig_add_item(from_id,name,GroupChatItem::FRIEND);
    }
    QListWidgetItem *item=InnerDynamicInfo::GetInstance()->get_friend_chat_item(from_id);
    if(item==nullptr)return;
    emit sig_info_notify(item,text);

}

void FriendService::RecvFriendChatAck(std::shared_ptr<PDU> recvBag)
{
    QJsonObject body;
    if(!ParseTool::ParsePDU(recvBag,body)){
        qDebug()<<"< FriendService Error > RecvFriendChatAck :Parse Error";
        return;
    }
    if(body["ERR"].toInt()==1)return;
}

void FriendService::RecvDelFriendAction(std::shared_ptr<PDU> recvBag)
{
    QJsonObject body;
    if(!ParseTool::ParsePDU(recvBag,body)){
        qDebug()<<"< FriendService Error > RecvDelFriendAction :Parse Error";
        return;
    }
    if(body["ERR"].toInt()==1){
        qDebug()<<"< FriendService Error > RecvDelFriendAction :"<<body["ERRMSG"].toString();
        return;
    }
}

void FriendService::RecvDelFriendAck(std::shared_ptr<PDU> recvBag)
{
    QJsonObject body;
    if(!ParseTool::ParsePDU(recvBag,body)){
        qDebug()<<"< FriendService Error > RecvDelFriendAck :Parse Error";
        return;
    }
    if(body["ERR"].toInt()==1)return;
}
