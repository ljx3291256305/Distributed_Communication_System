#ifndef FRIENDSERVICE_H
#define FRIENDSERVICE_H

#include <QObject>
#include "protocol.h"
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <memory>
class TcpUserConnect;
class FriendService : public QObject
{
    Q_OBJECT
public:
    explicit FriendService(QObject *parent = nullptr);
public slots:
    void deal_add_friend_req(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpUserConnect> tcpUser);//_SenderDoAddFriend

    void deal_add_friend_resp(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpUserConnect> tcpUser);//_doSetFriendRespond

    void deal_friend_chat_send(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpUserConnect> tcpUser);

    void deal_del_friend_action(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpUserConnect> tcpUser);
signals:

};

#endif // FRIENDSERVICE_H
