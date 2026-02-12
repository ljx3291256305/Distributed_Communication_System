#include "db_useraccount.h"
#include <QDebug>
/// <summary>
/// basis
/// </summary>
/// <returns></returns>
QString db_UserBasis::get_user_id()
{
    return user_id;
}

QString db_UserBasis::get_pwd()
{
    return password;
}

void db_UserBasis::set_user_id(QString id)
{
    this->user_id = id;
}

void db_UserBasis::set_pwd(QString pwd)
{
    this->password = pwd;
}

QJsonObject db_UserBasis::to_Json()
{
    QJsonObject res;
    res["USER"]=get_user_id();
    res["PWD"]=get_pwd();
    return res;
}
int db_UserBasis::from_Json(const QJsonObject& json_value)
{
    if (json_value["USER"].isNull()||json_value["PWD"].isNull()) {
        qDebug() << "< db_UserBasis Err > : Data Error" ;
        return 1;
    }
    this->set_pwd(json_value["PWD"].toString());
    this->set_user_id(json_value["USER"].toString());
    return 0;

}
/// <summary>
/// loginAccount
/// </summary>
/// <returns></returns>
QString db_UserLoginAccount::get_login_code()
{
    return this->login_code;
}

void db_UserLoginAccount::set_login_code(const QString &lcode)
{
    this->login_code=lcode;
}

QJsonObject db_UserLoginAccount::to_Json()
{
    QJsonObject res;
    res["USER"] = this->get_user_id();
    res["LOGINCODE"] = this->login_code;
    return res;
}

int db_UserLoginAccount::from_Json(const QJsonObject& json_value)
{
    if (json_value["USER"].isNull() || json_value["LOGINCODE"].isNull()) {
        qDebug() << "< db_UserBasis Err > : Data Error";
        return 1;
    }
    this->login_code=json_value["LOGINCODE"].toString();
    this->set_user_id(json_value["USER"].toString());
    return 0;
}

