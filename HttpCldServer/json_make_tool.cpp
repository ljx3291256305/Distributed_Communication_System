#include "json_make_tool.h"

Json::Value json_make_tool::http_respond_json_make(int err, std::string errMsg, Json::Value contain)
{
	Json::Value val;
	val["ERR"] = err;
	val["ERRMSG"] = errMsg;
	val["RESP"] = contain;
	return val;
}
