#ifndef CUSERSERVICE_H
#define CUSERSERVICE_H

#include <QObject>
#include "protocol.h"
#include <memory>
#include <QJsonArray>
#include <QJsonObject>
#include <QJsonDocument>
#include "WorkServe/servicecore.h"
class CUserService : public ServiceCore
{
    Q_OBJECT
public:
    void UserWork();
public:
    explicit CUserService(QObject *parent = nullptr);

    void RecvLoginRespond(std::shared_ptr<PDU> recvBag);

    //
    void RecvTcpConnectedRespond(std::shared_ptr<PDU> recvBag);
signals:
    void TcpSig_Login(int LoginStatus,QString Replay);

    void HttpSig_Regist(QJsonObject Data);

    void identify();
};

#endif // CUSERSERVICE_H
