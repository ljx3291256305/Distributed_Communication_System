#ifndef HTTPMSGDISPATCHER_H
#define HTTPMSGDISPATCHER_H

#include <QObject>
#include "Global/Global.h"
#include "Global/singleton.h"
#include "protocol.h"
#include <QJsonArray>
#include "Global/Global.h"
class HttpMsgdispatcher
        : public QObject,
        public Singleton<HttpMsgdispatcher>
{
    Q_OBJECT
public:
    explicit HttpMsgdispatcher(QObject *parent = nullptr);
    void Act_func(HTTP_ACT Type,QJsonObject Data);
private:
    std::map<HTTP_ACT,std::function<void(HttpMsgdispatcher*,QJsonObject)>>Console;
    void Reg_work(HTTP_ACT Type,std::function<void(HttpMsgdispatcher*,QJsonObject)>func);

    void handlerLoginTcp(QJsonObject Data);
    void handerRegister(QJsonObject Data);

signals:
    void Login(QJsonObject Data);
    void Regist(QJsonObject Data);
    void sig_login_to_Widget(QJsonObject Data);

};

#endif // HTTPMSGDISPATCHER_H
