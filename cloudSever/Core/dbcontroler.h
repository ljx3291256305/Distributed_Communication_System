#ifndef DBCONTROLER_H
#define DBCONTROLER_H
#include <QSqlDatabase>
#include <QObject>
#include <QMutex>
#include "protocol.h"
#include <QVariant>
#include <memory>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include "Global/singleton.h"
class DBControler : public QObject
        ,public Singleton<DBControler>
{
    Q_OBJECT
public:
    enum DB_INFO{
        DB_SUCCESS,
        DB_INFO_CONNECTED,
        DB_ERROR_DISCONNECT,
        DB_ERROR_DRIVERS,
        DB_ERROR_QUERY,
        DB_INFO_ISFRIEND,
        DB_INFO_NOTFRIEND,
    };
    enum DB_TYPE{
        MYSQL,
        SQLITE,
    };

    DB_INFO Sql_Connect(DB_TYPE TYPE=DB_TYPE::MYSQL);

    explicit DBControler(QObject *parent = nullptr);

    ~DBControler();

    DB_INFO _SetOnlineStatus(QString user_id,int online_status);

    DB_INFO _SearchOnline(QString user_id,QJsonArray & online_list);

    DB_INFO _AllNetScanUser(QString tag_id,QJsonArray & scan_list);

    DB_INFO _SetFriendRequestInfo(QString user_id,QString tag_id);

    DB_INFO _PullFriendRequest(QString user_id,QJsonArray & req_list);

    DB_INFO _MakeFriend(QString User1,QString User2);

    DB_INFO _DeleteFriendReq(QString User1,QString User2);

    DB_INFO _isFriend(QString User1,QString User2);

    DB_INFO _PullFriendList(QString User,QJsonArray & Info);

    DB_INFO _DeleteFriend(QString from_id,QString tag_id);


private:

    QSqlDatabase db;

    std::map<DB_TYPE,QString>Type;

    DB_INFO is_work();



signals:

};

#endif // DBCONTROLER_H
