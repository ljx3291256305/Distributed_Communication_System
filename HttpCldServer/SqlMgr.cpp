#include "SqlMgr.h"
#include "mysqlConPool.h"
#include "ExIO_ConfMgr.h"
#include "mysql.h"
SqlMgr::SqlMgr()
{
	status = 1;
	stop_ = 0;
	Json::Value info = ExIO_ConfMgr::getInstance()->get_mysqlConf("default");
	pool=std::make_shared<mysqlConPool>();
	pool->init(info["ip"].asString(), info["port"].asInt(), info["user"].asString(), info["pwd"].asString(), info["db1"].asString());
	if(pool->start_pool()) {
		status = 0;
		std::cout << "[ SqlMgr Notice ] Init Pool Success" << std::endl;
	}
	else {
		std::cout << "< SqlMgr Error > Init Pool Failed" << std::endl;
	}
	thread_ = std::move(std::thread(&SqlMgr::sql_eventLoop, this));

	
}

SqlMgr::~SqlMgr()
{
	stop_ = 1;
	cv_.notify_all();
	if (thread_.joinable()) thread_.join();
}

Json::Value SqlMgr::insert_User(std::string userid, std::string password, std::string name)
{
	Json::Value ret;
	if(is_connected()!=SQL_INFO::SQL_INFO_SUCCESS){
		ret["ERR"]= SQL_INFO::SQL_INFO_ERROR;
		return ret;
	}
	std::string query = "INSERT INTO userinfo (user_id, password, names) VALUES ('" + userid + "', '" + password + "', '" + name + "')";
	auto sqlCon = pool->get_mysqlContext();
	if (mysql_query(sqlCon.get(), query.c_str())) {
		std::cout << "< SqlMgr Error > Insert User Failed: " << mysql_error(sqlCon.get()) << std::endl;
		pool->ret_mysqlContext(sqlCon);
		ret["ERR"] = SQL_INFO::SQL_INFO_INSERT_ERROR;
		return ret;
	}
	pool->ret_mysqlContext(sqlCon);
	ret["ERR"] = SQL_INFO::SQL_INFO_SUCCESS;
	return ret;
}

Json::Value SqlMgr::query_User(std::string userid)
{
	Json::Value ret;
	if (is_connected() != SQL_INFO::SQL_INFO_SUCCESS) {
		ret["ERR"]=SQL_INFO::SQL_INFO_ERROR;
		return ret;
	}
	std::string query = "SELECT password, names, online_status FROM userinfo WHERE user_id = '" + userid + "'";
	auto sqlCon = pool->get_mysqlContext();
	if (mysql_query(sqlCon.get(), query.c_str())) {
		std::cout << "< SqlMgr Error > Query User Failed: " << mysql_error(sqlCon.get()) << std::endl;
		pool->ret_mysqlContext(sqlCon);
		ret["ERR"] = SQL_INFO::SQL_INFO_ERROR;
		return ret;
	}
	MYSQL_RES* res = mysql_store_result(sqlCon.get());
	if (res == NULL) {
		std::cout << "< SqlMgr Error > Store Result Failed: " << mysql_error(sqlCon.get()) << std::endl;
		mysql_free_result(res);
		pool->ret_mysqlContext(sqlCon);
		ret["ERR"] = SQL_INFO::SQL_INFO_ERROR;
		return ret;
	}
	MYSQL_ROW row = mysql_fetch_row(res);
	if (row == NULL) {
		std::cout << "[ SqlMgr Notify ] Fetch Row Failed or No Such User: " << mysql_error(sqlCon.get()) << std::endl;
		mysql_free_result(res);
		pool->ret_mysqlContext(sqlCon);
		ret["ERR"] = SQL_INFO::SQL_INFO_QUERY_NOTICE_NOUSER;
		return ret;
	}

	ret["PWD"] = row[0];
	ret["ERR"] = SQL_INFO::SQL_INFO_SUCCESS;
	return ret;
}

Json::Value SqlMgr::isExist_User(std::string userid)//ret ：0-不存在 ; 1-存在
{
	Json::Value ret;
	if (is_connected() != SQL_INFO::SQL_INFO_SUCCESS) {
		ret["ERR"] = SQL_INFO::SQL_INFO_ERROR;
		return ret;
	}
	auto sqlCon = pool->get_mysqlContext();
	std::string query = "SELECT names FROM userinfo WHERE user_id = '" + userid + "'";
	if (mysql_query(sqlCon.get(), query.c_str())) {
		std::cout << "< SqlMgr Error > Query User Failed: " << mysql_error(sqlCon.get()) << std::endl;
		pool->ret_mysqlContext(sqlCon);
		ret["ERR"] = SQL_INFO::SQL_INFO_ERROR;
		return ret;
	}
	MYSQL_RES* res = mysql_store_result(sqlCon.get());
	MYSQL_ROW row = mysql_fetch_row(res);
	if (row == NULL) {
		pool->ret_mysqlContext(sqlCon);
		mysql_free_result(res);
		ret["ERR"]=SQL_INFO::SQL_INFO_SUCCESS;
		ret["isExist"] = 0;
	}
	ret["NAME"] = std::string(row[0]);
	ret["isExist"] = 1;
	ret["ERR"] = SQL_INFO::SQL_INFO_SUCCESS;
	mysql_free_result(res);
	pool->ret_mysqlContext(sqlCon);
	return ret;
}

void SqlMgr::sql_eventLoop()
{
	while (true) {
		std::function<void()> task;
		{
			std::unique_lock<std::mutex> lock(mutex_);
			cv_.wait(lock, [this]() { return !task_queue.empty() || stop_; });
			if (stop_ && task_queue.empty()) {
				return;
			}
			task = std::move(task_queue.front());
			task_queue.pop();
		}
		task();
	}
}

SQL_INFO SqlMgr::is_connected()
{

	if(pool->PoolStatus()) {
		
		return SQL_INFO::SQL_INFO_SUCCESS;
	}
	std::cout << "< DBControler Error > Disconnected from database" << std::endl;
	return SQL_INFO::SQL_INFO_ERROR;
}
