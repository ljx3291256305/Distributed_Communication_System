#ifndef DEALLOGICOBJ_H
#define DEALLOGICOBJ_H
#include "protocol.h"
#include <functional>
#include <map>
#include <memory>
#include "TcpConnect.h"
#include "Global.h"
#include "ServiceCore.h"
#include "SeviceFactory.h"
class AsioIoServicePool;

class UserService;

class SearchService;

class FriendService;

class FileService;

class DeviceService;

class TcpConnect;
//
class DealLogicObj
{
public:
    explicit DealLogicObj();

    static DealLogicObj & getInstance();

/// <summary>
/// 新增
/// </summary>
    std::shared_ptr<ServiceCore> get_worker(myuint mod);
private:


    std::map<myuint, std::shared_ptr<ServiceCore>>Workers;

    void friend_work();
    void file_work();
    void dev_work();



	/*std::shared_ptr<AsioIoServicePool> io_pool;*/
 
    

};

#endif // DEALLOGICOBJ_H
