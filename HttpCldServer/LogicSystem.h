#pragma once
#include "Global.h"
#include "Singleton.h"
#include "protocol.h"
#include <map>
#include <iostream>
#include <functional>
#include <memory>
#include "HttpConnect.h"
#include "HUserService.h"
#include "TestService.h"
class LogicSystem:public Singleton<LogicSystem>
{
public:
	LogicSystem();
	std::shared_ptr<ServCore> get_worker(std::string url);
private:
	std::map<std::string, std::shared_ptr<ServCore>>workers;

	
private:
	void RegisterWorker(std::string Tag, std::shared_ptr<ServCore> worker);
};

