#ifndef SEARCHSERVICE_H
#define SEARCHSERVICE_H

#include "protocol.h"
#include <memory>
#include "TcpConnect.h"
#include "json/json.h"
#include "Global.h"
#include "ServiceCore.h"
#include "AsioIoServicePool.h"

class SearchService:public ServiceCore
{
public:
    explicit SearchService();

    void search_work();

    void deal_find_now_online_req(std::shared_ptr<PDU> Msg,std::shared_ptr<TcpConnect> TcpUser);//_doFindOnline

    void deal_net_scan_all_req(std::shared_ptr<PDU> Msg,std::shared_ptr<TcpConnect> TcpUser);

    void deal_pull_friend_req(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpConnect> tcpUser);//_doPullAddFriendRequest

    void deal_pull_friend_list_req(std::shared_ptr<PDU> recvPDU,std::shared_ptr<TcpConnect> tcpUser);//_doPullFriendListRespond

    void deal_enterActionWidget_req(std::shared_ptr<PDU> recvPDU, std::shared_ptr<TcpConnect> tcpUser);
private:
    void send_offline_info(std::string user_id, std::shared_ptr<TcpConnect> tcpUser);

private:

    std::shared_ptr<AsioIoServicePool>pool;

};

#endif // SEARCHSERVICE_H
