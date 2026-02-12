#include "LogicSystem.h"
#include "HUserService.h"
LogicSystem::LogicSystem()
{
	RegisterWorker("/user", std::shared_ptr<ServCore>(new HUserService));
	RegisterWorker("/Test", std::shared_ptr<ServCore>(new TestService));
}

std::shared_ptr<ServCore> LogicSystem::get_worker(std::string url)
{
	if (workers.count(url))return workers[url];
	
	return nullptr;
}

void LogicSystem::RegisterWorker(std::string Tag, std::shared_ptr<ServCore> worker)
{
	workers.insert({Tag, worker});
}



