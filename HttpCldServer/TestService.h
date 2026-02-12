#pragma once
#include "HttpConnect.h"
#include "Global.h"
#include "ServCore.h"
class TestService:public ServCore
{
public:

	TestService();

	void test_work();

	int NoServTest(std::shared_ptr<HttpConnect>cli);

	int SigTest(std::shared_ptr<HttpConnect>cli);

};

