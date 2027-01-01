#pragma once
#include "HttpConnect.h"
#include "Global.h"
#include "ServCore.h"
class SoNVerifySevice:public ServCore
{
public:
	SoNVerifySevice();
private:
	int SecretVerify(std::shared_ptr<HttpConnect>http_user) {
		return true;
	}
};

