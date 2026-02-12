#include "httpclient.h"
#include "Core/httpmsgdispatcher.h"
HttpClient::HttpClient(QObject *parent) : QObject(parent)
{
    ShortConUrl="http://127.0.0.1";

    port=8080;
}

void HttpClient::Send(QString target, QJsonObject Body, HTTP_ACT ExecModule)
{
    QNetworkRequest Req(QUrl(ShortConUrl+":"+QString::number(port)+target));
    QJsonDocument doc(Body);
    if(doc.isNull())return;
    if(!doc.isObject())return;
    QNetworkReply *Rep=HttpMsg.post(Req,doc.toJson());
    connect(Rep,&QNetworkReply::finished,[Rep,ExecModule](){
        QString Body=QString(Rep->readAll());
        Rep->deleteLater();
        QJsonDocument doc=QJsonDocument::fromJson(Body.toUtf8());
        if(doc.isNull()) {
            return;
        }
        if(!doc.isObject()){
            return;
        }
        QJsonObject Data=doc.object();
        HttpMsgdispatcher::GetInstance()->Act_func(ExecModule,Data);

    });
}
