#ifndef TCPUSERCONNECT_H
#define TCPUSERCONNECT_H
#include "dbcontroler.h"
#include <QTcpSocket>
#include "protocol.h"

#include <QJsonObject>
#include <QJsonArray>
#include <QJsonDocument>
#include <memory>
#include <QTimer>
#include <memory>
#include <queue>
class TcpUserConnect : public QObject
        ,public std::enable_shared_from_this<TcpUserConnect>
{
    Q_OBJECT
public:
    TcpUserConnect();

    void setUserName(QString Un);

    QString getUserName();

    std::shared_ptr<QTcpSocket> getTcp();

    ~TcpUserConnect();

    void CloseConnect();
public slots:

    void InitTcpSocket(qintptr socketDescriptor);

    void RecvMsg();

    void SendToClient(PDU* RespondData);

    void ActForDisconnect();

    void SendMsg(myuint Type,QJsonObject Info);

    void TimeStop();
signals:
    void Sig_DistributeMsg(myuint Sig, std::shared_ptr<PDU> Msg, std::shared_ptr<TcpUserConnect>UserPtr);

    void Sig_SendMsg(myuint Type,QJsonObject Info);

    void CancelTime();
private:
    QString _UserName;

    std::shared_ptr<QTcpSocket> tcpsocket;

    QTimer *timer;

    std::queue<std::shared_ptr<PDU>>SendQueue;

    std::mutex QueMux;
};

#endif // TCPUSERCONNECT_H
