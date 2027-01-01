#pragma once
#include "Global.h"
#include "hiredis.h"
#include "Singleton.h"
class RedisConPool;
enum REDIS_INFO {
	REDIS_INFO_SUCCESS,
	REDIS_INFO_ERROR,
};
class RedisMgr :public Singleton<RedisMgr>
{
	friend class Singleton<RedisMgr>;
private:
	//redisContext* context;
	RedisMgr();
	std::shared_ptr<RedisConPool> pool;
	
public:
	template<typename Fuc,typename... Args>
	auto push_task(Fuc&& f, Args&&...arg)->std::future<typename std::invoke_result<Fuc, Args ...>::type>;
	~RedisMgr();
	void connect(std::string ip, int port ,std::string pwd="123456");
	REDIS_INFO Set(const std::string & key, const std::string & value,int timout);

#if 0
	void GetDel(const std::string& key, std::string & value);
#endif
private:
	std::thread thread_;
	std::mutex mutex_;
	std::condition_variable cv_;
	std::queue<std::function<void()>>task_queue;
	int stop_;
	int pool_status;
	void eventLoop();
private://分布式锁
	/// <summary>
	/// 
	/// </summary>
	/// <param name="lockName">锁名</param>
	/// <param name="gainValue">求锁时间</param>
	/// <param name="timeout">锁的超时时间</param>
	std::string acquireLock(std::string lockName, int gainValue, int timeout);
	bool releaseLock(std::string lockName, std::string identifier);
};

template<typename Fuc, typename ...Args>
inline auto RedisMgr::push_task(Fuc&& f, Args && ...arg) -> std::future<typename std::invoke_result<Fuc,Args ...>::type>
{
	using retType = typename std::invoke_result<Fuc, Args ...>::type;

	auto atask = std::make_shared<std::packaged_task<retType()>>(
		std::bind(std::forward<Fuc>(f), std::forward<Args>(arg)...)
	);

	std::future<retType> ret_fut = atask->get_future();
	{
		std::unique_lock<std::mutex>lock(mutex_);
		task_queue.emplace([atask]() {
			(*atask)();
			});
	}
	cv_.notify_one();
	return ret_fut;
}
