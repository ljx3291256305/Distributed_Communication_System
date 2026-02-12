#ifndef HTTPCLIENT_H
#define HTTPCLIENT_H

#include <QObject>
#include "Global/Global.h"
#include "Global/singleton.h"
#include <QNetworkAccessManager>
#include <QNetworkReply>
#include <QJsonObject>
#include <QJsonArray>
#include <QJsonDocument>
#include "protocol.h"
#include <memory>
class HttpClient : public QObject,public Singleton<HttpClient>
{
    Q_OBJECT
public:
    explicit HttpClient(QObject *parent = nullptr);
private:
    QNetworkAccessManager HttpMsg;
    QString ShortConUrl;
    int port;

public slots:
    void Send(QString target,QJsonObject Body,HTTP_ACT ExecModule);
signals:
    void Sig_Send(QString target,QJsonObject Body,HTTP_ACT ExecModule);
};

#endif // HTTPCLIENT_H
