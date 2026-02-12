#ifndef DB_USERACCOUNT_H
#define DB_USERACCOUNT_H
#include <iostream>
#include <QObject>
#include <QJsonObject>
#include <QJsonDocument>
#include <QJsonArray>
#include <QString>
class db_UserBasis
{
private:
    QString user_id;
    QString password;
public:
    QString get_user_id();
    QString get_pwd();
    void set_user_id(QString id);
    void set_pwd(QString pwd);
    virtual QJsonObject to_Json();
    virtual int from_Json(const QJsonObject& json_value);
};

class db_UserLoginAccount :public db_UserBasis
{
private:
    int status;
    QString login_code;
public:
    QString get_login_code();
    void set_login_code(const QString & lcode);
    QJsonObject to_Json() override;
    int from_Json(const QJsonObject& json_value) override;
};



#endif // DB_USERACCOUNT_H
