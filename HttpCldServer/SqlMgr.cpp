#include "SqlMgr.h"

SqlMgr::SqlMgr()
{
	status = 1;
	stop_ = 0;
	sqlCon = mysql_init(NULL);
	if(sqlCon==NULL){
		std::cout << "< SqlMgr Error > Mysql_Init Failed" << std::endl;
		status = 0;
		return;
	}
	if (!mysql_real_connect(sqlCon, "127.0.0.1", "root", "123456LU", "clouduser", 3306, NULL, 0)) {
		std::cout << "< SqlMgr Error > Connect Failed: " << mysql_error(sqlCon) << std::endl;
		status = 0;
		return;
	}
	thread_ = std::move(std::thread(&SqlMgr::sql_eventLoop, this));

	
}

SqlMgr::~SqlMgr()
{
	stop_ = 1;
	cv_.notify_all();
	if (thread_.joinable()) thread_.join();
	mysql_close(sqlCon);
}

SQL_INFO SqlMgr::insert_User(std::string userid, std::string password, std::string name)
{
	if(is_connected()!=SQL_INFO::SQL_INFO_SUCCESS){
		return SQL_INFO::SQL_INFO_ERROR;
	}
	std::string query = "INSERT INTO userinfo (user_id, password, names) VALUES ('" + userid + "', '" + password + "', '" + name + "')";
	if (mysql_query(sqlCon, query.c_str())) {
		std::cout << "< SqlMgr Error > Insert User Failed: " << mysql_error(sqlCon) << std::endl;
		return SQL_INFO::SQL_INFO_INSERT_ERROR;
	}
	return SQL_INFO::SQL_INFO_SUCCESS;
}

SQL_INFO SqlMgr::query_User(std::string userid, std::string& out_password, std::string& out_name)
{
	if(is_connected()!=SQL_INFO::SQL_INFO_SUCCESS){
		return SQL_INFO::SQL_INFO_ERROR;
	}
	std::string query = "SELECT password, names, online_status FROM userinfo WHERE user_id = '" + userid + "'";
	if (mysql_query(sqlCon, query.c_str())) {
		std::cout << "< SqlMgr Error > Query User Failed: " << mysql_error(sqlCon) << std::endl;
		return SQL_INFO::SQL_INFO_ERROR;
	}
	MYSQL_RES* res = mysql_store_result(sqlCon);
	if (res == NULL) {
		std::cout << "< SqlMgr Error > Store Result Failed: " << mysql_error(sqlCon) << std::endl;
		return SQL_INFO::SQL_INFO_ERROR;
	}
	MYSQL_ROW row = mysql_fetch_row(res);
	if (row == NULL) {
		std::cout << "[ SqlMgr Notify ] Fetch Row Failed or No Such User: " << mysql_error(sqlCon) << std::endl;
		mysql_free_result(res);
		return SQL_INFO::SQL_INFO_QUERY_NOTICE_NOUSER;
	}
	out_password = row[0];
	out_name = row[1];
	return SQL_INFO_SUCCESS;
}

SQL_INFO SqlMgr::isExist_User(std::string userid, Json::Value & info, bool & ret)//ret ：0-不存在 ; 1-存在
{
	ret = true;
	if (is_connected() != SQL_INFO::SQL_INFO_SUCCESS) {
		return SQL_INFO::SQL_INFO_ERROR;
	}
	std::string query = "SELECT names FROM userinfo WHERE user_id = '" + userid + "'";
	if (mysql_query(sqlCon, query.c_str())) {
		return SQL_INFO::SQL_INFO_ERROR;
	}
	MYSQL_RES* res = mysql_store_result(sqlCon);
	MYSQL_ROW row = mysql_fetch_row(res);
	if (row == NULL) {
		ret = false;
		return SQL_INFO::SQL_INFO_SUCCESS;
	}
	else info["NAME"] = std::string(row[0]);
	return SQL_INFO::SQL_INFO_SUCCESS;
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
	if (mysql_ping(sqlCon) == 0) {
		return SQL_INFO::SQL_INFO_SUCCESS;
	}
	std::cout << "< SqlMgr Error > Ping Failed: " << mysql_error(sqlCon) << std::endl;
	return SQL_INFO::SQL_INFO_ERROR;
}
