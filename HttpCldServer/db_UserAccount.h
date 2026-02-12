#pragma once
#include <iostream>
#include "json/json.h"
class db_UserBasis
{
private:
	std::string user_id;
	std::string password;
public:
	std::string get_user_id();
	std::string get_pwd();
	void set_user_id(std::string id);
	void set_pwd(std::string pwd);
	virtual Json::Value to_Json();
	virtual int from_Json(const Json::Value& json_value);
};

class db_UserLoginAccount :public db_UserBasis
{
private:
	int status;
	std::string login_code;
public:
	std::string get_login_code();
	void set_login_code(std::string lcode);
	Json::Value to_Json() override;
	int from_Json(const Json::Value& json_value) override;

};

