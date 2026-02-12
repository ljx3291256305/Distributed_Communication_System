#ifndef DEALLOGICOBJ_H
#define DEALLOGICOBJ_H

#include <QObject>
#include "protocol.h"
#include <functional>
#include <QMap>
#include <memory>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include "SomePool/qconnectthreadpool.h"
//
class TcpUserConnect;
class UserService;
class SearchService;
class FriendService;
//
class DealLogicObj : public QObject
{
    Q_OBJECT
public:
    explicit DealLogicObj(QObject *parent = nullptr);

    void DoHandler(myuint Sig,std::shared_ptr<PDU> Msg,std::shared_ptr<TcpUserConnect> UserPtr);

    static DealLogicObj & getInstance();

signals:


public slots:
    void Slot_DoHandler(myuint Sig,std::shared_ptr<PDU> Msg,std::shared_ptr<TcpUserConnect> UserPtr);
private:
    QMap<myuint,std::function<void(std::shared_ptr<PDU>,std::shared_ptr<TcpUserConnect>)>> WorkHandler;

    void RegisterWork(myuint Sig,std::function<void(std::shared_ptr<PDU>,std::shared_ptr<TcpUserConnect>)>Handler);

    void Work();

    UserService * UserServer;
    SearchService * SearchServer;
    FriendService * FriendServer;

    std::shared_ptr<QConnectThreadPool> Flat;
};

#endif // DEALLOGICOBJ_H
