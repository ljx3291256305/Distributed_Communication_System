#include "ExIO_ConfMgr.h"
#include "parsetool.h"
ExIO_ConfMgr::ExIO_ConfMgr()
{
	std::ifstream conf_file("./External_IO.json");
	if (!conf_file.is_open()) {
		std::cout << "< ExIO_ConfMgr Error > " << __FUNCTION__ << " : Config File Open Error,You Need To ReStart The Procedure And ReConfig File" << std::endl;
		return;
	}
	Json::Value config;
	Json::Reader reader;
	std::string conf_str((std::istreambuf_iterator<char>(conf_file)), std::istreambuf_iterator<char>());
	if (!reader.parse(conf_str, config)) {
		std::cout << "< ExIO_ConfMgr Error > " << __FUNCTION__ << " : Config File Parse Error,You Need To ReStart The Procedure And ReConfig File" << std::endl;
		return;
	}
	for(auto &item : config.getMemberNames()){
		ConfMap.insert({ item, config[item] });
	}
	

	
}

Json::Value ExIO_ConfMgr::get_mysqlConf(std::string ic)
{
	if(ConfMap.find("mysql") == ConfMap.end()){
		std::cout << "< ExIO_ConfMgr Error > " << __FUNCTION__ << " : No Mysql Config,You Need To ReStart The Procedure And ReConfig File" << std::endl;
		return Json::Value();
	}
	return ConfMap["mysql"];
}

Json::Value ExIO_ConfMgr::get_redisConf(std::string ic)
{
	if (ConfMap.find("redis") == ConfMap.end()) {
		std::cout << "< ExIO_ConfMgr Error > " << __FUNCTION__ << " : No Redis Config,You Need To ReStart The Procedure And ReConfig File" << std::endl;
		return Json::Value();
	}
	return ConfMap["redis"];
}

Json::Value ExIO_ConfMgr::get_dist_thisConf(std::string ic)
{
	if (ConfMap.find("dist_this") == ConfMap.end()) {
		std::cout << "< ExIO_ConfMgr Error >" << __FUNCTION__ << ":" << " : No dist_this Config,You Need To ReStart The Procedure And ReConfig File" << std::endl;
		return Json::Value();
	}
	return ConfMap["dist_this"];
}

Json::Value ExIO_ConfMgr::get_dist_client_Conf(std::string ic)
{
	if (ConfMap.find("dist_client") == ConfMap.end()) {
		std::cout << "< ExIO_ConfMgr Error >" << __FUNCTION__ << ":" << " : No dist_client Config,You Need To ReStart The Procedure And ReConfig File" << std::endl;
		return Json::Value();
	}
	return ConfMap["dist_client"];
}
