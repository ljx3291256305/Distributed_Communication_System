#include "messagedispatcher.h"
#include <QDebug>

MessageDispatcher::MessageDispatcher(QObject *parent) : QObject(parent)
{
    workers.insert(SERV_MOD_USER,new CUserService);
    workers.insert(SERV_MOD_SEARCH,new CSearchService);
    workers.insert(SERV_MOD_FRIND,new FriendService);
    workers.insert(SERV_MOD_FILE,new FileService);
    workers.insert(SERV_MOD_DEV,new DeviceService);
}

ServiceCore *MessageDispatcher::get_worker(myuint mod)
{
    if(workers.count(mod))return workers[mod];
    return nullptr;
}
