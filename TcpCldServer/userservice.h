#ifndef USERSERVICE_H
#define USERSERVICE_H
#include "Global.h"
#include "protocol.h"
#include <memory>
#include "ServiceCore.h"
#include "AsioIoServicePool.h"
class TcpConnect;
class UserService:public ServiceCore
{
public:

    explicit UserService();
    void user_work();
    void deal_user_login_req(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpConnect> UserPtr);//_doUserLogin
private:
    std::shared_ptr<AsioIoServicePool>pool;
    
};

#endif // USERSERVICE_H
