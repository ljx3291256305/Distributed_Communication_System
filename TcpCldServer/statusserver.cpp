#include "statusserver.h"
#include "dbcontroler.h"
#include "Global.h"
#include "TcpConnect.h"
StatusServer::StatusServer()
{
}

StatusServer::STATUS StatusServer::is_online(std::string user_id)
{
    std::unique_lock<std::mutex>lock(mux);
    STATUS ans=id_to_conn_map.count(user_id)?StatusServer::USER_EXIST:StatusServer::USER_NOTEXIST;
    return ans;
}

StatusServer::STATUS StatusServer::get_conns_userId(std::shared_ptr<TcpConnect> conn, std::string&userId)
{
    if(!conn_to_id_map.count(conn)){
        return USER_NOTEXIST;
    }
    userId=conn_to_id_map[conn];
    return USER_EXIST;
}

StatusServer::STATUS StatusServer::get_userIds_conn(std::string userId, std::shared_ptr<TcpConnect> &conn)
{
    if(!id_to_conn_map.count(userId)){
        return USER_NOTEXIST;
    }
    conn=id_to_conn_map[userId];
    return USER_EXIST;
}


StatusServer::STATUS StatusServer::set_userId_conn(std::string user_id, std::shared_ptr<TcpConnect> conn)
{
//    qDebug()<<"[ StatusServer Notify ] Size of Having Name :"<<id_to_conn_map.size();
    std::unique_lock<std::mutex>lock(mux);
    if(id_to_conn_map.count(user_id)&&conn_to_id_map.count(conn)){
        return StatusServer::USER_EXIST;
    }

    if((!id_to_conn_map.count(user_id))&&(!conn_to_id_map.count(conn))){
        id_to_conn_map[user_id]=conn;
        conn_to_id_map[conn]=user_id;
        DBControler::getInstance()->_SetOnlineStatus(user_id,1);
        std::cout << "[ StatusServer Notify ] Size of Having Name :" << id_to_conn_map.size()<<std::endl;
        return StatusServer::SUCCESS;
    }
    id_to_conn_map.erase(user_id);
    conn_to_id_map.erase(conn);
    return StatusServer::ERR;
}

StatusServer::STATUS StatusServer::remove_userId_conn(std::string user_id)
{
    std::unique_lock<std::mutex>lock(mux);
    if(!id_to_conn_map.count(user_id)){
        return StatusServer::USER_NOTEXIST;
    }
    DBControler::getInstance()->_SetOnlineStatus(user_id,0);
    std::shared_ptr<TcpConnect>md = id_to_conn_map[user_id];
    conn_to_id_map.erase(md);
    id_to_conn_map.erase(user_id);
    std::cout << "[ StatusServer Notify ] Size of Having Name :" << id_to_conn_map.size() << std::endl;
    return StatusServer::SUCCESS;
}

StatusServer::STATUS StatusServer::remove_userId_conn(std::shared_ptr<TcpConnect> conn)
{
    std::unique_lock<std::mutex>lock(mux);
    if(!conn_to_id_map.count(conn)){
        return StatusServer::USER_NOTEXIST;
    }
    std::string md = conn_to_id_map[conn];
    DBControler::getInstance()->_SetOnlineStatus(md,0);
    
    conn_to_id_map.erase(conn);
    id_to_conn_map.erase(md);
    std::cout << "[ StatusServer Notify ] Size of Having Name :" << id_to_conn_map.size() << std::endl;
    return StatusServer::SUCCESS;
}

StatusServer::STATUS StatusServer::set_sig_conn(std::shared_ptr<TcpConnect> conn)
{
    all_conn_set.insert(conn);
    return StatusServer::SUCCESS;
}

StatusServer::STATUS StatusServer::remove_sig_conn(std::shared_ptr<TcpConnect> conn)
{
    all_conn_set.erase(conn);
    return StatusServer::SUCCESS;
}
