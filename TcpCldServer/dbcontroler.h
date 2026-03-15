#ifndef DBCONTROLER_H
#define DBCONTROLER_H

#include "protocol.h"
#include <memory>

#include "json/json.h"
#include "singleton.h"
#include "mysqlConPool.h"
struct MYSQL;
class DBControler:public Singleton<DBControler>
{
    
public:
    enum DB_INFO {
        DB_SUCCESS,
        DB_INFO_CONNECTED,
        DB_ERROR_DISCONNECT,
        DB_ERROR_DRIVERS,
        DB_ERROR_QUERY,
        DB_INFO_ISFRIEND,
        DB_INFO_NOTFRIEND,
        DB_INFO_USER_EXIST,
        DB_INFO_USER_NOTEXIST,
    };
    

    DB_INFO Sql_Connect();

    explicit DBControler();

    ~DBControler();

    DB_INFO _SetOnlineStatus(std::string user_id,int online_status);

    DB_INFO _SearchOnline(std::string user_id,Json::Value & online_list);

    DB_INFO _AllNetScanUser(std::string tag_id,Json::Value & scan_list);

    DB_INFO _SetFriendRequestInfo(std::string user_id,std::string tag_id);

    DB_INFO _PullFriendRequest(std::string user_id,Json::Value & req_list);

    DB_INFO _MakeFriend(std::string User1,std::string User2);

    DB_INFO _DeleteFriendReq(std::string User1,std::string User2);

    DB_INFO _isFriend(std::string User1,std::string User2);

    DB_INFO _PullFriendList(std::string User,Json::Value & Info);

    DB_INFO _DeleteFriend(std::string from_id,std::string tag_id);

    DB_INFO _DevIsExist(std::string dev_id);
    
    DB_INFO _AddDevId(std::string dev_id, std::string dev_pwd, std::string hoster);

    DB_INFO _GetDevList(std::string hoster, Json::Value& ret);

    DB_INFO _GetDevListCond(std::string hoster, Json::Value& ret, std::string cond);

    DB_INFO _DelDevId(std::string dev_id, std::string hoster);

    DB_INFO _GetEquipDetail(std::string dev_id, Json::Value& ret);

    DB_INFO _AddEquip(std::string pname, std::string ename, std::string dev_id);

    DB_INFO _ChangeDevPwd(std::string dev_id, std::string dev_pwd, std::string hoster);

	DB_INFO _SetDevStatus(std::string dev_id, int status);

	DB_INFO _SetDevSubStatus(std::string dev_id, int sub_status);

	DB_INFO _SetDevToCloud(std::string dev_id, int to_cloud);

	DB_INFO _SetDevStoreInfo(std::string dev_id, std::string info);

private:

	std::shared_ptr<mysqlConPool> dbpool;

    DB_INFO is_work();

};
#endif // DBCONTROLER_H


