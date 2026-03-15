#ifndef TCPCLIENT_H
#define TCPCLIENT_H
#include <QMutex>
#include <QObject>
#include <QTcpSocket>
#include "protocol.h"
#include <QFile>
#include <QList>
#include <QPair>
#include <QJsonObject>
#include <QJsonArray>
#include <QJsonDocument>
#include <QVariant>
#include <QMap>
#include "Global/Global.h"
#include "Global/singleton.h"
class TcpClient : public QObject,public Singleton<TcpClient>
{
    Q_OBJECT
public:
    explicit TcpClient(QObject *parent = nullptr);

    int InitFormConfig(QString FileName=":/Client.config");

    QTcpSocket& getUserTcp();

    // bool Do_Connet();
public slots:
    void SendMsgs(myuint Type,QJsonObject Info);

    void RecvMsg();

    void Slot_sendMsg(myuint Mod ,myuint Type,QJsonObject Info);

    void slotConnect();

    void SlotForAttach();

    //void SendAddFriendRespondMsg(QString TagUser,long long Status);
signals:
    void Sig_Sends(myuint Type,QJsonObject Info);

    void Sig_SendMsg(myuint Mod ,myuint Type,QJsonObject Info);

    void tcpToAttach();
signals:


private slots:


private:
    QString ServerIp;

    quint16 ServerPort;

    QTcpSocket m_TcpSocket;

};

#endif // TCPCLIENT_H
