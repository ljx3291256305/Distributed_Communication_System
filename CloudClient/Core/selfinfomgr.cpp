#include "selfinfomgr.h"
#include "protocol.h"
#include <QFile>
#include <Core/filemgr.h>
SelfInfoMgr::SelfInfoMgr(QObject *parent) : QObject(parent)
{
}

void SelfInfoMgr::Set_UserId(QString UserId)
{
    this->UserId=UserId;
}

QString SelfInfoMgr::Get_UserId()
{
    return UserId;
}

void SelfInfoMgr::Set_SelfName(QString name)
{
    this->SelfName=name;
}

QString SelfInfoMgr::Get_SelfName()
{
    return SelfName;
}

QString SelfInfoMgr::get_headpicTrial()
{
    QString trail=CUSER_DATA_TRAIL+QString("/")+UserId+"/"+QString("head_%1.png")
                    .arg(UserId);
    qDebug()<<"SelfInfoMgr::get_headpicTrial =="<<trail;
    QFile files(trail);
    if(!files.exists()){
        QMetaObject::invokeMethod(fileMgr::GetInstance().get(),&fileMgr::pullHeadPicture,Qt::QueuedConnection);
    }
    return trail;
}

QString SelfInfoMgr::get_FriHeadpicTrial(QString fid)
{
    QString srcdir=UserId+"/FriHeadpic";
    QString trail=CUSER_DATA_TRAIL+QString("/")+srcdir+"/"+QString("head_%1.png")
            .arg(fid);
    QFile files(trail);
    if(!files.exists()){
        QMetaObject::invokeMethod(fileMgr::GetInstance().get(),"pullFriHeadPic"
                                  ,Qt::QueuedConnection,Q_ARG(QString, fid));
    }
    return trail;
}
