#ifndef MYTCPSERVER_H
#define MYTCPSERVER_H
#include <QTcpServer>
#include <QVector>
#include "Core/tcpuserconnect.h"
#include <QMutex>
#include "dbcontroler.h"
#include <unordered_set>
#include "Global/singleton.h"
class QConnectThreadPool;
class MyTcpServer :public QTcpServer,public Singleton<MyTcpServer>
{
    Q_OBJECT
public:

    void incomingConnection(qintptr socketDescriptor);

    static void distroy_instance();

private:
    friend class Singleton<MyTcpServer>;

    MyTcpServer();

    std::shared_ptr<QConnectThreadPool>TcpConnectPool;

public slots:

};

#endif // MYTCPSERVER_H
