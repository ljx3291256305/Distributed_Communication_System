#include "deallogicobj.h"
#include "dbcontroler.h"
#include "TcpConnect.h"
#include "userservice.h"
#include "AsioIoServicePool.h"
#include "searchservice.h"
#include "friendservice.h"
#include "FileService.h"
#include "DeviceService.h"
#include "SeviceFactory.h"
#include "parsetool.h"
DealLogicObj::DealLogicObj()
{

    Json::Value config(Json::arrayValue);
    if (!ParseTool::ParseServiceConfigFile(config)) {
        std::cout << "< DealLogicObj Error > " << __FUNCTION__ << " : File Parse Error,You Need To ReStart The Procedure And ReConfig File" << std::endl;
        return;
    }
    
    for (int i = 0; i < config.size(); i++) {
        std::cout << config[i]["MOD"].asInt() << ":" << config[i]["SERV"].asString()<<std::endl;
        Workers.insert({ config[i]["MOD"].asInt(), SeviceFactory::getInstance()->factory_product(config[i]["SERV"].asString() )});
    }
    
}


DealLogicObj &DealLogicObj::getInstance()
{
    static DealLogicObj instance;
    return instance;
}

std::shared_ptr<ServiceCore> DealLogicObj::get_worker(myuint mod)
{
    std::cout << "[ DealLogicObj Notify ] get_worker Thread Id:" << std::this_thread::get_id() << std::endl;
    return Workers[mod];
}

