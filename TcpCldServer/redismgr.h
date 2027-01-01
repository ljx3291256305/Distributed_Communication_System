#ifndef REDISMGR_H
#define REDISMGR_H
#include "singleton.h"
#include <hiredis.h>
#include "RedisConPool.h"
#include "Global.h"
#include <queue>
class RedisMgr : public Singleton<RedisMgr>
{
public:
    enum RET { SUCCESS, RD_ERR };
    explicit RedisMgr();
    Json::Value Get(std::string Key);
    ~RedisMgr();

    RET Rpush_offline_list(std::string Key, std::string value);
    Json::Value Rgetpop_list(std::string key, int n);
public:
	RET UMgr_Push_Hash(std::string hashKey, std::string id, std::string servAddr);
	Json::Value UMgr_Get_Hash(std::string hashKey, std::string id);
	bool UMgr_Exist_Hash(std::string hashKey, std::string id);
	bool UMgr_Del_Hash(std::string hashKey, std::string id);
	RET ServSet_Push_Set(std::string setKey, std::string id);
public:
	template<typename Fuc, typename...Args>
    auto push_redis_task(Fuc&& fuc, Args&&... args) -> std::future<typename std::invoke_result<Fuc, Args ...>::type>;
private:
    std::shared_ptr<RedisConPool>redis_io_pool;
private:
	std::queue<std::function<void()>> redis_task_queue;
	std::thread redis_task_thread;
	std::mutex task_mux;
	std::condition_variable task_cv;
	std::atomic<bool> stop{ false };
	void EventLoop();
private:
    int NotifyRedis(std::string ip, int port, std::string Pwd);
    std::string ip;
    int port;
    std::string pwd;
private://·Ö²¼Ê½Ëø
    std::string acquireLock(std::string lockName, int gainValue = 5, int timeout = 3);
    bool releaseLock(std::string lockName, std::string identifier);
};
template<typename Fuc, typename ...Args>
inline auto RedisMgr::push_redis_task(Fuc&& fuc, Args && ...args) -> std::future<typename std::invoke_result<Fuc, Args ...>::type>
{
    using ReturnType = typename std::invoke_result<Fuc, Args ...>::type;
    auto task = std::make_shared<std::packaged_task<ReturnType()>>(
        std::bind(std::forward<Fuc>(fuc), std::forward<Args>(args)...)
    );
    std::future<ReturnType> res = task->get_future();
    {
        std::lock_guard<std::mutex> lock(task_mux);
        redis_task_queue.emplace([task]() { (*task)(); });
    }
    task_cv.notify_one();
    return res;

}
#endif // REDISMGR_H


