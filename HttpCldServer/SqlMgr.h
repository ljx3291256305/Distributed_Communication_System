#pragma once
#include "Global.h"
#include "Singleton.h"
#include "mysql.h"
enum SQL_INFO {
    SQL_INFO_SUCCESS,
    SQL_INFO_ERROR,
    SQL_INFO_INSERT_ERROR,
	SQL_INFO_QUERY_NOTICE_NOUSER,
};
class SqlMgr :public Singleton<SqlMgr>
{
	friend class Singleton<SqlMgr>;
public:
	SqlMgr();
	~SqlMgr();
    SQL_INFO insert_User(std::string userid, std::string password,std::string name="DEFAULT");
	SQL_INFO query_User(std::string userid, std::string& out_password, std::string& out_name);
	SQL_INFO isExist_User(std::string userid, Json::Value& info, bool & ret);
	template<typename Fuc,typename... Args>
	auto push_onlyRet_task(Fuc&& f, Args&&...args) -> std::future<typename std::invoke_result<Fuc, Args ...>::type>;
private:
	MYSQL* sqlCon;
	int status;
	std::thread thread_;
	std::mutex mutex_;
	std::condition_variable cv_;
	std::queue<std::function<void()>>task_queue;
	int stop_;
	void sql_eventLoop();
private:
	SQL_INFO is_connected();
};

template<typename Fuc, typename ...Args>
inline auto SqlMgr::push_onlyRet_task(Fuc&& f, Args && ...args) -> std::future<typename std::invoke_result<Fuc, Args ...>::type>
{
	using retType = typename std::invoke_result<Fuc, Args ...>::type;
	auto task = std::make_shared<std::packaged_task<retType()>>(
		std::bind(std::forward<Fuc>(f), std::forward<Args>(args)...)
	);
	auto ret = task->get_future();
	{
		std::unique_lock<std::mutex>lock(mutex_);
		task_queue.emplace([task]() {
			(*task)();
			});
	}
	cv_.notify_one();
	return ret;
}
