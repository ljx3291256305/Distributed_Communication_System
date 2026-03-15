#include "HUserService.h"
#include "json/json.h"
#include "RedisMgr.h"
#include "SqlMgr.h"
HUserService::HUserService()
{
    user_work();
}
void HUserService::user_work()
{
    reg_task("/login", [this](std::shared_ptr<HttpConnect> cli) {
        return login(cli);
        });
    reg_task("/register", [this](std::shared_ptr<HttpConnect> cli) {
        return regist(cli);
        });
    reg_task("/webLogin", [this](std::shared_ptr<HttpConnect> cli) {
        return webLogin(cli);
        });
}
int HUserService::login(std::shared_ptr<HttpConnect> cli)
{
    Json::Reader JReader;
    std::string info = cli->get_request().body();
    Json::Value Jinf;
    Json::Value Jres;
    Jres["ERR"] = 0;
    cli->get_response().result(http::status::ok);
    cli->get_response().keep_alive(false);

    bool Succ=JReader.parse(info, Jinf);

    std::string UserName = Jinf["USER"].asString();
    if (!Succ) {
		Jres["ERR"] = 1;
		Jres["ERRMSG"] = "Parse Fail";
		cli->get_response().body() = Jres.toStyledString();
        std::cout << "< HUserService Error > Parse Fail " << std::endl;
        return false;
    }
    std::future<Json::Value> ret=SqlMgr::getInstance()->push_onlyRet_task(&SqlMgr::query_User, SqlMgr::getInstance().get(), UserName);
    Json::Value retVal = ret.get();
    if (retVal["ERR"].asInt() != SQL_INFO::SQL_INFO_SUCCESS) {
        Jres["ERR"] = 1;
        Jres["ERRMSG"] = "DB ERR";
        cli->get_response().body() = Jres.toStyledString();
        std::cout << "< HUserService Error > DB Scan Error " << std::endl;
        return false;
    }
    //生成登录码
	std::string loginCode = "---";
    loginCode += Jinf["USER"].asString();
	loginCode += "---";
	
	//存入redis
    auto ret_fut = RedisMgr::getInstance()->push_task(&RedisMgr::Set, RedisMgr::getInstance().get(), UserName, loginCode, 5);
    if (ret_fut.get() == REDIS_INFO::REDIS_INFO_ERROR) {
        Jres["ERR"] = 1;
        Jres["ERRMSG"] = "Redis Fail";
        cli->get_response().body() = Jres.toStyledString();
        std::cout << "< HUserService Error > Redis Set Failed " << std::endl;
        return false;
    }
    //设置构造body
    
    Jres["LOGINCODE"] = loginCode;
    Jres["USER"] = UserName;
    cli->get_response().body() = Jres.toStyledString();

    return true;
}

int HUserService::regist(std::shared_ptr<HttpConnect> cli)
{
	Json::Reader JReader;
	std::string info = cli->get_request().body();
    Json::Value Jinf;
    Json::Value Jres;
    cli->get_response().result(http::status::ok);
    cli->get_response().keep_alive(false);

	bool Succ = JReader.parse(info, Jinf);
    if (!Succ) {
        Jres["ERR"] = 1;
        Jres["ERRMSG"] = "Parse Failed";
        cli->get_response().body() = Jres.toStyledString();
		return false;
    }
    std::string user_id = Jinf["USER"].asString();
    std::string pwd = Jinf["PWD"].asString();
	std::future<Json::Value>SqlRet=SqlMgr::getInstance()->push_onlyRet_task(&SqlMgr::isExist_User, SqlMgr::getInstance().get(), user_id);
	Json::Value retVal = SqlRet.get();
    if (retVal["ERR"].asInt() != SQL_INFO_SUCCESS) {
        Jres["ERR"] = 1;
        Jres["ERRMSG"] = "Query Error";
        cli->get_response().body() = Jres.toStyledString();
        return false;
    }
    if (retVal["isExist"].asInt()) {
        Jres["ERR"] = 1;
        Jres["ERRMSG"] = "ID IsExisted";
        cli->get_response().body() = Jres.toStyledString();
        return false;
    }
    std::future<Json::Value>ret = SqlMgr::getInstance()->push_onlyRet_task(&SqlMgr::insert_User, SqlMgr::getInstance().get(), user_id, pwd, "DEFUALT");
	Json::Value retVal2 = ret.get();
    if (retVal2["ERR"].asInt() != SQL_INFO_SUCCESS) {
        Jres["ERR"] = 1;
        Jres["ERRMSG"] = "Query Error";
        cli->get_response().body() = Jres.toStyledString();
        return false;
    }
    Jres["ERR"] = 0;
    Jres["ERRMSG"] = "Register Successfully";
    cli->get_response().body() = Jres.toStyledString();
    return true;
}

int HUserService::webLogin(std::shared_ptr<HttpConnect> cli)
{
    return true;
}
