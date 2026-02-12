#ifndef USERSERVICE_H
#define USERSERVICE_H

#include <QObject>
#include "protocol.h"
#include <memory>
class TcpUserConnect;
class UserService : public QObject
{
    Q_OBJECT
public:

    explicit UserService(QObject *parent = nullptr);
public slots:
    void deal_user_login_req(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpUserConnect> UserPtr);//_doUserLogin

signals:
};

#endif // USERSERVICE_H
