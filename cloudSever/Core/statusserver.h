#ifndef STATUSSERVER_H
#define STATUSSERVER_H

#include <QObject>
#include "Global/singleton.h"
#include "Global/Global.h"
#include <QMap>
#include <unordered_set>
#include "Core/tcpuserconnect.h"
#include <memory>
#include <mutex>
class StatusServer : public QObject,public Singleton<StatusServer>
{
    Q_OBJECT
public:
    enum STATUS {SUCCESS,ERROR,USER_EXIST,USER_NOTEXIST};

    explicit StatusServer(QObject *parent = nullptr);

    STATUS is_online(QString user_id);

    STATUS get_conns_userId(std::shared_ptr<TcpUserConnect> conn,QString & userId);

    STATUS get_userIds_conn(QString userId,std::shared_ptr<TcpUserConnect> & conn);

    STATUS set_userId_conn(QString user_id,std::shared_ptr<TcpUserConnect> conn);

    STATUS remove_userId_conn(QString user_id);

    STATUS remove_userId_conn(std::shared_ptr<TcpUserConnect> conn);

    STATUS set_sig_conn(std::shared_ptr<TcpUserConnect> conn);

    STATUS remove_sig_conn(std::shared_ptr<TcpUserConnect> conn);

private:
    std::unordered_set<std::shared_ptr<TcpUserConnect>>all_conn_set;

    std::map<QString,std::shared_ptr<TcpUserConnect>>id_to_conn_map;

    std::map<std::shared_ptr<TcpUserConnect>,QString>conn_to_id_map;

    std::mutex mux;

signals:

};

#endif // STATUSSERVER_H
