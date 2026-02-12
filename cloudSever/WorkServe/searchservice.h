#ifndef SEARCHSERVICE_H
#define SEARCHSERVICE_H

#include <QObject>
#include "protocol.h"
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <memory>
class TcpUserConnect;


class SearchService : public QObject
{
    Q_OBJECT
public:
    explicit SearchService(QObject *parent = nullptr);
public slots:
    void deal_find_now_online_req(std::shared_ptr<PDU> Msg,std::shared_ptr<TcpUserConnect> TcpUser);//_doFindOnline

    void deal_net_scan_all_req(std::shared_ptr<PDU> Msg,std::shared_ptr<TcpUserConnect> TcpUser);

    void deal_pull_friend_req(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpUserConnect> tcpUser);//_doPullAddFriendRequest

    void deal_pull_friend_list_req(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpUserConnect> tcpUser);//_doPullFriendListRespond

    void deal_enterActionWidget_req(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpUserConnect> tcpUser);
private:
    void send_offline_info(QString user_id,std::shared_ptr<TcpUserConnect> tcpUser);
signals:

};

#endif // SEARCHSERVICE_H
