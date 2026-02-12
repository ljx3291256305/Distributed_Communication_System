#include "selfinfomgr.h"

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
