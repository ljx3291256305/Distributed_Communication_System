
#include "db_UserAccount.h"
/// <summary>
/// basis
/// </summary>
/// <returns></returns>
std::string db_UserBasis::get_user_id()
{
    return user_id;
}

std::string db_UserBasis::get_pwd()
{
    return password;
}

void db_UserBasis::set_user_id(std::string id)
{
    this->user_id = id;
}

void db_UserBasis::set_pwd(std::string pwd)
{
    this->password = pwd;
}

Json::Value db_UserBasis::to_Json()
{
    Json::Value res;
    res["USER"] = this->user_id;
    res["PWD"] = this->password;
    return res;
}
int db_UserBasis::from_Json(const Json::Value& json_value)
{
    if (json_value["USER"].isNull()||json_value["PWD"].isNull()) {
        std::cout << "< db_UserBasis Err > : Data Error"<<std::endl;
        return 1;
    }
    this->set_pwd(json_value["PWD"].asString());
    this->set_user_id(json_value["USER"].asString());
    return 0;
    
}
/// <summary>
/// loginAccount
/// </summary>
/// <returns></returns>
std::string db_UserLoginAccount::get_login_code()
{
    return std::string();
}

void db_UserLoginAccount::set_login_code(std::string lcode)
{
    this->login_code = lcode;
}

Json::Value db_UserLoginAccount::to_Json()
{
    Json::Value res;
    res["USER"] = this->get_user_id();
    res["LOGINCODE"] = this->login_code;
    return res;
}

int db_UserLoginAccount::from_Json(const Json::Value& json_value)
{
    if (json_value["USER"].isNull() || json_value["LOGINCODE"].isNull()) {
        std::cout << "< db_UserBasis Err > : Data Error" << std::endl;
        return 1;
    }
    this->login_code=json_value["LOGINCODE"].asString();
    this->set_user_id(json_value["USER"].asString());
    return 0;
}
