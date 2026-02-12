#include "dbcontroler.h"
#include <QSqlDatabase>
#include <QMessageBox>
#include <QSqlQuery>
#include <QDebug>
#include <QSqlError>
#include <QSqlRecord>
#include <QVariant>
#include "qcoreapplication.h"
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
DBControler::DB_INFO DBControler::Sql_Connect(DBControler::DB_TYPE TYPE)
{
    if(db.isOpen()){
        return DB_INFO_CONNECTED;
    }

    db=QSqlDatabase::addDatabase(Type[TYPE]);
    if(!db.isValid()){
        return DB_ERROR_DRIVERS;
    }

    db.setHostName("127.0.0.1");
    db.setUserName("root");
    db.setPassword("123456LU");
    db.setDatabaseName("clouduser");
    if(!db.open()){
        return DB_ERROR_DISCONNECT;
    }
    qDebug()<<"[ DBControler Notify ] Connect Ok";
    return DB_SUCCESS;

}

DBControler::DBControler(QObject *parent) : QObject(parent)
{
    Type[DB_TYPE::MYSQL]="QMYSQL";
    Type[DB_TYPE::SQLITE]="QSQLITE";
}

DBControler::~DBControler()
{
    if(db.isOpen()){
        db.close();
    }
}

DBControler::DB_INFO DBControler::_SetOnlineStatus(QString user_id, int online_status)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;

    QString exc=QString("UPDATE userinfo "
                        "SET online_status=%1 "
                        "WHERE user_id='%2'")
            .arg(QString::number(online_status))
            .arg(user_id);
    QSqlQuery query(db);
    if(!query.exec(exc)){
        qDebug()<<"< DBControler Error > Query Error :"<<query.lastError();
        return DB_ERROR_QUERY;
    }
    return DB_SUCCESS;
}


DBControler::DB_INFO DBControler::_SearchOnline(QString user_id,QJsonArray & online_list)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;

    QString exec=QString("SELECT user_id,names "
                         "FROM userinfo "
                         "WHERE online_status=1 AND user_id!='%1'")
            .arg(user_id);

    QSqlQuery query(db);
    query.exec(exec);
    while(query.next()){
        QJsonObject online_one;
        online_one["USER"]=query.value(0).toString();
        online_one["NAME"]=query.value(1).toString();
        online_list.push_back(online_one);
    }
    return DB_SUCCESS;
}



DBControler::DB_INFO DBControler::_AllNetScanUser(QString tag_id,QJsonArray & scan_list)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
    QSqlQuery query(db);
    QString exec=QString("SELECT user_id,names "
                         "FROM userinfo "
                         "WHERE user_id='%1'")
            .arg(tag_id);

    if(!query.exec(exec)){
        qDebug()<<"< DBControler Error > Query Error"<<query.lastError();
        return DB_ERROR_QUERY;
    }
    while (query.next()) {
        QJsonObject one;
        one["USER"]=query.value(0).toString();
        one["NAME"]=query.value(1).toString();
        scan_list.push_back(one);
    }
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_SetFriendRequestInfo(QString user_id, QString tag_id)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;

    QString exec=QString("INSERT INTO "
                         "friendrequest(send_id,recv_id,req_status) "
                         "values('%1','%2',%3)")
            .arg(user_id)
            .arg(tag_id)
            .arg(QString::number(1));


    QSqlQuery query(db);
    if(!query.exec(exec)){
        return DB_ERROR_QUERY;
    }
    return DB_SUCCESS;

}

DBControler::DB_INFO DBControler::_PullFriendRequest(QString user_id ,QJsonArray & req_list)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;

    QString exec=QString("SELECT send_id,`names`,req_status,friendrequest.created_at "
                         "FROM friendrequest "
                         "JOIN userinfo "
                         "ON friendrequest.send_id = userinfo.user_id "
                         "WHERE friendrequest.recv_id='%1'")
            .arg(user_id);
    QSqlQuery query(db);
    if(!query.exec(exec)){
        return DB_ERROR_QUERY;
    }
    while (query.next()) {
        QJsonObject one;
        one["FROM"]=query.value(0).toString();
        one["FROMNAME"]=query.value(1).toString();
        one["REQ_STATUS"]=query.value(2).toInt();
        one["TIME"]=query.value(3).toString();
        req_list.push_back(one);
    }
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_MakeFriend(QString User1, QString User2)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
    QString exc=QString("INSERT INTO friends(user_id,friend_id) "
                       "VALUES ('%1','%2'),('%3','%4')")
               .arg(User2).arg(User1).arg(User1).arg(User2);
    QSqlQuery query(db);
    if(!query.exec(exc))return DB_ERROR_QUERY;
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_DeleteFriendReq(QString User1, QString User2)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
    QString exc=QString("DELETE FROM friendrequest "
                       "WHERE (send_id='%1' AND recv_id='%2') "
                        "OR (send_id='%3' AND recv_id='%4')")
            .arg(User1).arg(User2).arg(User2).arg(User1);
    QSqlQuery query(db);
    if(!query.exec(exc))return DB_ERROR_QUERY;
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_isFriend(QString User1, QString User2)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;

    QString exc=QString("SELECT id "
                        "FROM friends "
                        "WHERE user_id='%1' AND friend_id='%2'")
            .arg(User1)
            .arg(User2);

    QSqlQuery query(db);
    if(!query.exec(exc)){
        return DB_ERROR_QUERY;
    }
    if(!query.next()){
        return DB_INFO_NOTFRIEND;
    }
    return DB_INFO_ISFRIEND;
}

DBControler::DB_INFO DBControler::_PullFriendList(QString User, QJsonArray &Info)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
    QString exc=QString("SELECT friends.friend_id ,relation ,created_at ,userinfo.names "
                        "FROM friends "
                        "JOIN userinfo "
                        "ON userinfo.user_id = friends.friend_id "
                        "WHERE friends.user_id='%1'")
            .arg(User);
    QSqlQuery query(db);
    if(!query.exec(exc))return DB_ERROR_QUERY;

    while(query.next()){
        QJsonObject Ainf;
        Ainf["FID"]=query.value(0).toString();
        Ainf["RELATE"]=query.value(1).toInt();
        Ainf["TIME"]=query.value(2).toString();
        Ainf["NAME"]=query.value(3).toString();
        Info.push_back(Ainf);
    }
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::_DeleteFriend(QString from_id, QString tag_id)
{
    if(is_work()!=DB_SUCCESS) return DB_ERROR_DISCONNECT;
    QString exc=QString("DELETE FROM friends "
                        "WHERE (user_id='%1'AND friend_id='%2') "
                        "OR (user_id='%3'AND friend_id='%4')")
            .arg(from_id).arg(tag_id).arg(tag_id).arg(from_id);
    QSqlQuery query(db);
    if(!query.exec(exc))return DB_ERROR_QUERY;
    return DB_SUCCESS;
}

DBControler::DB_INFO DBControler::is_work()
{
    if(db.isOpen())return DB_SUCCESS;
    return DB_ERROR_DISCONNECT;

}
