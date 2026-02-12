#pragma once
#include "Global.h"
#include "protocol.h"
#include "HttpConnect.h"
class ServCore
{
public:
	ServCore();

	std::map<std::string, std::function<int(std::shared_ptr<HttpConnect>http_user)>>task;

	virtual void reg_task(std::string url, std::function<int(std::shared_ptr<HttpConnect>http_user)> func);

	virtual int do_task(std::string url, std::shared_ptr<HttpConnect>http_user);

	virtual ~ServCore();

};

