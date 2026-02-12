#include "mytcpserver.h"
#include "qcoreapplication.h"
#include <algorithm>
#include "SomePool/qconnectthreadpool.h"
#include <QThread>
#include "Core/tcpuserconnect.h"
#include "Core/statusserver.h"
MyTcpServer::MyTcpServer()
{
    TcpConnectPool=std::make_shared<QConnectThreadPool>();
}


void MyTcpServer::incomingConnection(qintptr socketDescriptor)
{
    std::shared_ptr<TcpUserConnect> NewUser=std::make_shared<TcpUserConnect>();
    StatusServer::get_instance()->set_sig_conn(NewUser);
    NewUser->moveToThread(TcpConnectPool->GetThreadFlat().get());

    QMetaObject::invokeMethod(NewUser.get(), "InitTcpSocket",
                 Qt::QueuedConnection,Q_ARG(qintptr, socketDescriptor));

}
