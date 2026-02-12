#pragma once
#include "json/json.h"

class json_make_tool
{
public:
	static Json::Value http_respond_json_make(int err,std::string errMsg,Json::Value contain);
};

