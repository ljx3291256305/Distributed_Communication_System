#include "dbcontroler.h"
#include "mysql.h"

#include "ExIO_ConfMgr.h"
DBControler::DB_INFO DBControler::Sql_Connect()
{
	dbpool = std::make_shared<mysqlConPool>();

	Json::Value mysql_conf = ExIO_ConfMgr::getInstance()->get_mysqlConf("default");
    if (!dbpool->init(mysql_conf["ip"].asString(), mysql_conf["port"].asInt(), mysql_conf["user"].asString(), mysql_conf["pwd"].asString(), mysql_conf["db1"].asString())) {
        std::cout << "< DBControler Error > Init Pool Failed" << std::endl;
        return DB_ERROR_DRIVERS;
	}
    if (!dbpool->start_pool()) {
        std::cout << "< DBControler Error > Start Pool Failed" << std::endl;
		return DB_ERROR_DISCONNECT;
    }
    std::cout << "[ DBControler Notify ] Connect Ok" << std::endl;
    return DB_SUCCESS;

}

DBControler::DBControler()
{
    Sql_Connect();
}

DBControler::~DBControler()
{
}

DBControler::DB_INFO DBControler::_SetOnlineStatus(std::string user_id, int online_status)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
	auto db = dbpool->get_mysqlContext();
    std::string exc ="UPDATE userinfo "
                     "SET online_status = " +std::to_string(online_status) +" "
                     "WHERE user_id='" + user_id + "'";
    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > "<<__FUNCTION__<<" : Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
	dbpool->ret_mysqlContext(db);
    return DB_SUCCESS;
}


DBControler::DB_INFO DBControler::_SearchOnline(std::string user_id,Json::Value & online_list)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exec ="SELECT user_id,names "
                      "FROM userinfo WHERE online_status=1 "
                      "AND user_id!='" + user_id + "'";

    if(mysql_query(db.get(), exec.c_str())) {
        std::cout<<"< DBControler Error > Query Error :"<<mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
	}
    MYSQL_RES* res=mysql_store_result(db.get());
	MYSQL_ROW row;
    while((row = mysql_fetch_row(res))){
        Json::Value online_one;
        online_one["USER"]=std::string(row[0]);
        online_one["NAME"]=std::string(row[1]);
        online_list.append(online_one);
    }
    mysql_free_result(res);
    res = nullptr;
	dbpool->ret_mysqlContext(db);
    return DB_SUCCESS;
}



DBControler::DB_INFO DBControler::_AllNetScanUser(std::string tag_id,Json::Value & scan_list)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exec = "SELECT user_id,names "
                       "FROM userinfo "
                       "WHERE user_id='" + tag_id + "'";

    if(mysql_query(db.get(),exec.c_str())){
        std::cout << "< DBControler Error > Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
	MYSQL_RES* res = mysql_store_result(db.get());
    MYSQL_ROW row;
    while ((row=mysql_fetch_row(res))) {
        Json::Value one;
        one["USER"]=std::string(row[0]);
        one["NAME"]=std::string(row[1]);
        scan_list.append(one);
    }
    mysql_free_result(res);
    res = nullptr;
	dbpool->ret_mysqlContext(db);
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_SetFriendRequestInfo(std::string user_id, std::string tag_id)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exec = "INSERT INTO friendrequest(send_id,recv_id,req_status) "
                       "values('" + user_id + "','" + tag_id + "',1)";
           


    if (mysql_query(db.get(), exec.c_str())) {
        std::cout << "< DBControler Error > Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
	dbpool->ret_mysqlContext(db);

    return DB_SUCCESS;

}

DBControler::DB_INFO DBControler::_PullFriendRequest(std::string user_id ,Json::Value & req_list)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exec = "SELECT send_id, `names`, req_status, friendrequest.created_at "
                       "FROM friendrequest "
                       "JOIN userinfo "
                       "ON friendrequest.send_id = userinfo.user_id "
                       "WHERE friendrequest.recv_id='" + user_id + "'";

    if (mysql_query(db.get(), exec.c_str())) {
        std::cout << "< DBControler Error > Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
	MYSQL_RES* res = mysql_store_result(db.get());
	MYSQL_ROW row;
    while ((row=mysql_fetch_row(res))) {
        Json::Value one;
        one["FROM"]=std::string(row[0]);
		one["FROMNAME"] = std::string(row[1]);
        one["REQ_STATUS"]=atoi(row[2]);
        one["TIME"]= std::string(row[3]);
        req_list.append(one);
    }
    mysql_free_result(res);
    res = nullptr;
	dbpool->ret_mysqlContext(db);
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_MakeFriend(std::string User1, std::string User2)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "INSERT INTO friends(user_id,friend_id) "
                      "VALUES ('" + User2 + "','" + User1 + "'),('" + User1 + "','" + User2 + "')";
    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
	dbpool->ret_mysqlContext(db);
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_DeleteFriendReq(std::string User1, std::string User2)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc= "DELETE FROM friendrequest "
                     "WHERE (send_id='"+User1+"' AND recv_id='"+User2+"') "
                     "OR (send_id='"+ User2 +"' AND recv_id='"+ User1 +"')";
    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
	dbpool->ret_mysqlContext(db);
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_isFriend(std::string User1, std::string User2)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "SELECT id from friends "
                      "WHERE user_id='" + User1 + "' "
                      "AND friend_id='" + User2 + "'";

    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
    MYSQL_RES* res = mysql_store_result(db.get());
    MYSQL_ROW row;
    if(!(row = mysql_fetch_row(res))){
		dbpool->ret_mysqlContext(db);
        return DB_INFO_NOTFRIEND;
    }
    mysql_free_result(res);
    res = nullptr;
	dbpool->ret_mysqlContext(db);
    return DB_INFO_ISFRIEND;
}

DBControler::DB_INFO DBControler::_PullFriendList(std::string User, Json::Value &Info)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "SELECT friends.friend_id, relation, created_at, userinfo.names "
                      "FROM friends "
                      "JOIN userinfo "
                      "ON userinfo.user_id = friends.friend_id "
                      "WHERE friends.user_id='" + User + "'";

    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
	MYSQL_RES *res = mysql_store_result(db.get());
	MYSQL_ROW row;
    while((row = mysql_fetch_row(res))){
        Json::Value Ainf;
        Ainf["FID"] = std::string(row[0]);
        Ainf["RELATE"] = atoi(row[1]);
        Ainf["TIME"] = std::string(row[2]);
        Ainf["NAME"] = std::string(row[3]);
        Info.append(Ainf);
    }
    mysql_free_result(res);
    row = nullptr;
	dbpool->ret_mysqlContext(db);
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_DeleteFriend(std::string from_id, std::string tag_id)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "DELETE FROM friends" 
                      "WHERE (user_id='" + from_id + "' AND friend_id='" + tag_id + "') "
                      "OR (user_id='" + tag_id + "' AND friend_id='" + from_id + "')";

    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }

	dbpool->ret_mysqlContext(db);
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_DevIsExist(std::string dev_id)
{
    if (is_work() != DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "SELECT user_id "
                      "FROM userinfo "
                      "WHERE user_id='" + dev_id + "'";
    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
    MYSQL_RES* res = mysql_store_result(db.get());
    MYSQL_ROW row;
    if ((row = mysql_fetch_row(res)) != NULL) {
		dbpool->ret_mysqlContext(db);
        return DBControler::DB_INFO::DB_INFO_USER_EXIST;
    }
    mysql_free_result(res);
    res = nullptr;
	dbpool->ret_mysqlContext(db);
    return DBControler::DB_INFO::DB_INFO_USER_NOTEXIST;
}

DBControler::DB_INFO DBControler::_AddDevId(std::string dev_id, std::string dev_pwd, std::string hoster)
{
    if (is_work() != DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "INSERT INTO userinfo(user_id,password,hoster) "
                      "VALUES ('"+dev_id+"','"+dev_pwd+"','"+hoster+ "')";
    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
	dbpool->ret_mysqlContext(db);
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_GetDevList(std::string hoster, Json::Value& ret)
{
    if (is_work() != DB_SUCCESS) return DB_ERROR_DISCONNECT;

    auto db = dbpool->get_mysqlContext();
    std::string exc = "SELECT user_id,online_status,hoster "
                      "FROM userinfo "
                      "WHERE hoster='" + hoster + "'";

    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > _GetDevList Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
    MYSQL_RES* res = mysql_store_result(db.get());
    MYSQL_ROW row;
    while ((row = mysql_fetch_row(res))) {
        Json::Value one;
        one["DEV_ID"] = row[0];
        one["DEV_STATUS"] = atoi(row[1]);
        one["HOSTER"] = row[2];
        ret.append(one);
    }
    mysql_free_result(res);
    res = nullptr;
	dbpool->ret_mysqlContext(db);
    return DBControler::DB_INFO::DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_GetDevListCond(std::string hoster, Json::Value& ret, std::string cond)
{
    if (is_work() != DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "SELECT user_id,online_status,hoster "
                      "FROM userinfo "
                      "WHERE hoster='" + hoster + "'";
    exc += " AND user_id LIKE '" + cond + "%'";
    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > _GetDevList Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
    MYSQL_RES* res = mysql_store_result(db.get());
    MYSQL_ROW row;
    while ((row = mysql_fetch_row(res))) {
        Json::Value one;
        one["DEV_ID"] = row[0];
        one["DEV_STATUS"] = atoi(row[1]);
        one["HOSTER"] = row[2];
        ret.append(one);
    }
    mysql_free_result(res);
    res = nullptr;
	dbpool->ret_mysqlContext(db);
    return DBControler::DB_INFO::DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_DelDevId(std::string dev_id, std::string hoster)
{
    if (is_work() != DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "DELETE FROM userinfo "
                      "WHERE user_id='" + dev_id+"' "
                      "AND hoster='"+hoster+"'";
    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > _GetDevList Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
	dbpool->ret_mysqlContext(db);
    return DB_SUCCESS;

}

DBControler::DB_INFO DBControler::_GetEquipDetail(std::string dev_id, Json::Value& ret)
{
    if (is_work() != DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "SELECT product_name,equip_name,create_time,subscribe_status,to_cloud "
                      "FROM device "
                      "WHERE dev_id='"+ dev_id +"'";
    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > _GetEquipDetail Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
    MYSQL_RES* res = mysql_store_result(db.get());
    MYSQL_ROW row;
    if((row = mysql_fetch_row(res))) {
        ret["PNAME"] = row[0];
        ret["ENAME"] = row[1];
        ret["CREATE_TIME"] = row[2];
		ret["SUB_STATUS"] = atoi(row[3]);
		ret["TO_CLOUD"] = atoi(row[4]);
    }
    mysql_free_result(res);
    res = nullptr;
	dbpool->ret_mysqlContext(db);
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_AddEquip(std::string pname, std::string ename, std::string dev_id)
{
    if (is_work() != DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "INSERT INTO device(product_name,equip_name,dev_id) "
                      "VALUES ('" + pname + "','" + ename + "','" + dev_id + "')";
    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > _AddEquip Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
	dbpool->ret_mysqlContext(db);
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_ChangeDevPwd(std::string dev_id, std::string dev_pwd, std::string hoster)
{
    if (is_work() != DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "UPDATE userinfo "
                      "SET password='" + dev_pwd + "' "
                      "WHERE user_id='"+ dev_id +"'";
    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > _ChangeDevPwd Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_SetDevStatus(std::string dev_id, int status)
{
    if (is_work() != DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "UPDATE userinfo "
                      "SET online_status=" + std::to_string(status) + " "
		              "WHERE user_id='" + dev_id + "'";
	if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > _SetDevStatus Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
	dbpool->ret_mysqlContext(db);
	return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_SetDevSubStatus(std::string dev_id, int sub_status)
{
    if (is_work() != DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "UPDATE device "
                      "SET subscribe_status=" + std::to_string(sub_status) + " "
                      "WHERE dev_id='" + dev_id + "'";
    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > _SetDevSubStatus Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
	dbpool->ret_mysqlContext(db);
	return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_SetDevToCloud(std::string dev_id, int to_cloud)
{
    if (is_work() != DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "UPDATE device "
                      "SET to_cloud=" + std::to_string(to_cloud) + " "
                      "WHERE dev_id='" + dev_id + "'";
    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > _SetDevToCloud Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
	dbpool->ret_mysqlContext(db);
	return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_SetDevStoreInfo(std::string dev_id, std::string info)
{
    if (is_work() != DB_SUCCESS) return DB_ERROR_DISCONNECT;
    auto db = dbpool->get_mysqlContext();
    std::string exc = "INSERT INTO dev_to_cloud_info(dev_id,info) "
                      "VALUES ('" + dev_id + "','" + info + "')";
    if (mysql_query(db.get(), exc.c_str())) {
        std::cout << "< DBControler Error > _SetDevStoreInfo Query Error" << mysql_error(db.get()) << std::endl;
		dbpool->ret_mysqlContext(db);
        return DB_ERROR_QUERY;
    }
	dbpool->ret_mysqlContext(db);
	return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::is_work()
{
    if (!dbpool->PoolStatus()) {
        std::cout<< "< DBControler Error > Disconnected from database"<<std::endl;
		return DB_ERROR_DISCONNECT;
    }
	return DB_SUCCESS;
    

}
