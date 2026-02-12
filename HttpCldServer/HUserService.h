#pragma once
#include "HttpConnect.h"
#include "Global.h"
#include "ServCore.h"
class HUserService :public ServCore
{
public:
	HUserService();
	void user_work();

	int login(std::shared_ptr<HttpConnect>cli);

	int regist(std::shared_ptr<HttpConnect>cli);

	int webLogin(std::shared_ptr<HttpConnect>cli);
};

