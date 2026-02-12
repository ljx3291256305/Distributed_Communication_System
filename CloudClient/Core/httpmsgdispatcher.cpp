#include "httpmsgdispatcher.h"
#include <QDebug>
HttpMsgdispatcher::HttpMsgdispatcher(QObject *parent) : QObject(parent)
{
    Reg_work(HTTP_ACT_LOGIN,&HttpMsgdispatcher::handlerLoginTcp);
    Reg_work(HTTP_ACT_REGISTER,&HttpMsgdispatcher::handerRegister);

}

void HttpMsgdispatcher::Act_func(HTTP_ACT Type, QJsonObject Data)
{
    if(Console.count(Type)){
        return Console[Type](this,Data);
    }
    qDebug()<<"< HttpMsgdispatcher Error > Not Register Function";
}

void HttpMsgdispatcher::Reg_work(HTTP_ACT Type, std::function<void (HttpMsgdispatcher*,QJsonObject)> func)
{
    Console.insert({Type,func});
}

void HttpMsgdispatcher::handlerLoginTcp(QJsonObject Data)
{
    if(Data["ERR"].toInt()==1){
        qDebug()<<"< HttpMsgdispatcher Error > handlerLoginTcp :"<<Data["ERRMSG"].toString();
        emit sig_login_to_Widget(Data);
        return;
    }
    emit Login(Data);
}

void HttpMsgdispatcher::handerRegister(QJsonObject Data)
{
    emit Regist(Data);
}
