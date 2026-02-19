#ifndef FRIENDSERVICE_H
#define FRIENDSERVICE_H

#include <QObject>
#include <memory>
#include "protocol.h"
#include <QJsonArray>
#include <QJsonObject>
#include <QJsonDocument>
#include <QMap>
#include <QList>
#include <QVariant>
#include "someItem/groupchatitem.h"
#include <QListWidget>
#include "WorkServe/servicecore.h"
class FriendService : public ServiceCore
{
    Q_OBJECT
public:
    void FriendWork();
public:
    explicit FriendService(QObject *parent = nullptr);

    void RecvAddFriendRequest(std::shared_ptr<PDU> recvBag);

    void RecvAddFriendRespond(std::shared_ptr<PDU> recvBag);

    void RecvFriendAddAck(std::shared_ptr<PDU> recvBag);

    void RecvFriendChatSend(std::shared_ptr<PDU> recvBag);

    void RecvFriendChatAck(std::shared_ptr<PDU> recvBag);

    void RecvDelFriendAction(std::shared_ptr<PDU> recvBag);

    void RecvDelFriendAck(std::shared_ptr<PDU> recvBag);

signals:
    void EmitAddFriendInform(QJsonObject);//好友添加

    void GlobalNoticeAddFriendStatus(QJsonObject);

    void sigFriendInfomation(QString id,QString name,QString Text);



};

#endif // FRIENDSERVICE_H
