#ifndef FRIENDSERVICE_H
#define FRIENDSERVICE_H
#include "protocol.h"
#include "Global.h"
#include <memory>
#include "ServiceCore.h"
#include "AsioIoServicePool.h"
class TcpConnect;

class FriendService:public ServiceCore
{
public:
    explicit FriendService();

    void friend_work();

    void deal_add_friend_req(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpConnect> tcpUser);//_SenderDoAddFriend

    void deal_add_friend_resp(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpConnect> tcpUser);//_doSetFriendRespond

    void deal_friend_chat_send(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpConnect> tcpUser);

    void deal_del_friend_action(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpConnect> tcpUser);
private:
    std::shared_ptr<AsioIoServicePool>pool;
};

#endif // FRIENDSERVICE_H
