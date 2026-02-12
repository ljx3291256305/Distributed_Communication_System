#ifndef STATUSSERVER_H
#define STATUSSERVER_H

#include "singleton.h"
#include "Global.h"
#include <unordered_set>
#include "TcpConnect.h"
#include <memory>
#include <mutex>
class StatusServer : public Singleton<StatusServer>
{
public:
    enum STATUS {SUCCESS,ERR,USER_EXIST,USER_NOTEXIST};

    explicit StatusServer();

    STATUS is_online(std::string user_id);

    STATUS get_conns_userId(std::shared_ptr<TcpConnect> conn, std::string& userId);

    STATUS get_userIds_conn(std::string userId,std::shared_ptr<TcpConnect> & conn);

    STATUS set_userId_conn(std::string user_id,std::shared_ptr<TcpConnect> conn);

    STATUS remove_userId_conn(std::string user_id);

    STATUS remove_userId_conn(std::shared_ptr<TcpConnect> conn);

    STATUS set_sig_conn(std::shared_ptr<TcpConnect> conn);

    STATUS remove_sig_conn(std::shared_ptr<TcpConnect> conn);

private:
    std::unordered_set<std::shared_ptr<TcpConnect>>all_conn_set;

    std::map<std::string,std::shared_ptr<TcpConnect>>id_to_conn_map;

    std::map<std::shared_ptr<TcpConnect>,std::string>conn_to_id_map;

    std::mutex mux;


};

#endif // STATUSSERVER_H
