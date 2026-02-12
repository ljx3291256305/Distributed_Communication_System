#ifndef REDISMGR_H
#define REDISMGR_H
#include "singleton.h"
#include <hiredis.h>
#include "RedisConPool.h"
#include "Global.h"
class RedisMgr : public Singleton<RedisMgr>
{
public:
    enum RET { SUCCESS, RD_ERR };
    explicit RedisMgr();
    RET Get(std::string Key, std::string& Value);
    ~RedisMgr();

    RET Rpush_offline_list(std::string Key, std::string value);

    RET Rgetpop_list(std::string key, int n, std::vector<std::string>& value);
private:
    std::shared_ptr<RedisConPool>redis_io_pool;

private:
    int NotifyRedis(std::string ip, int port, std::string Pwd);
    std::string ip;
    int port;
    std::string pwd;
};

#endif // REDISMGR_H
