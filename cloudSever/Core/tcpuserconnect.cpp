#include "tcpuserconnect.h"
#include "protocol.h"
#include "dbcontroler.h"
#include <QMessageBox>
#include <QMap>
#include "mytcpserver.h"

#include <QDateTime>
#include "WorkServe/userservice.h"
#include "deallogicobj.h"
#include <QThread>
#include "Core/mytcpserver.h"
#include "Core/statusserver.h"
TcpUserConnect::TcpUserConnect()
{
    connect(this,&TcpUserConnect::Sig_DistributeMsg,
            &DealLogicObj::getInstance(),&DealLogicObj::Slot_DoHandler,Qt::QueuedConnection);

    connect(this,&TcpUserConnect::Sig_SendMsg,
            this,&TcpUserConnect::SendMsg,Qt::QueuedConnection);
}

void TcpUserConnect::setUserName(QString Un)
{
    _UserName=Un;
}

QString TcpUserConnect::getUserName()
{
    return _UserName;
}

std::shared_ptr<QTcpSocket> TcpUserConnect::getTcp()
{
    return tcpsocket;
}

TcpUserConnect::~TcpUserConnect()
{

}

void TcpUserConnect::CloseConnect()
{
    if(tcpsocket->state()==QAbstractSocket::ConnectedState){
        tcpsocket->disconnectFromHost();
    }
    if(timer->isActive()){
        timer->stop();
    }
}

void TcpUserConnect::InitTcpSocket(qintptr socketDescriptor)
{
    tcpsocket=std::make_shared<QTcpSocket>();
    tcpsocket->setSocketDescriptor(socketDescriptor);
    timer=new QTimer;
    timer->setSingleShot(true);
    timer->start(3000);
    std::shared_ptr<TcpUserConnect> self=shared_from_this();
    connect(timer,&QTimer::timeout,[self,this](){
       qDebug()<<"[ TcpConnect Notify ] Timer Start";
       if(this->tcpsocket->state()==QAbstractSocket::ConnectedState){
           this->tcpsocket->disconnectFromHost();
       }
    });
    connect(tcpsocket.get(),&QTcpSocket::readyRead,
            this,&TcpUserConnect::RecvMsg);

    connect(tcpsocket.get(),&QTcpSocket::bytesWritten,[&](qint64 bytes){

        std::unique_lock<std::mutex>lock(QueMux);
        qDebug()<<"[ TcpUserConnect Notify ]:"<<bytes<<SendQueue.front()->PDULength;
        SendQueue.pop();
        if(SendQueue.size()){
            std::shared_ptr<PDU>send_info=SendQueue.front();
            tcpsocket->write((char*)send_info.get(),send_info->PDULength);
        }
    });

    connect(tcpsocket.get(),&QTcpSocket::disconnected,
            this,&TcpUserConnect::ActForDisconnect);

    connect(this,&TcpUserConnect::CancelTime,
            this,&TcpUserConnect::TimeStop);

}

void TcpUserConnect::RecvMsg()//接收信息
{
    uint PDULength=0;
    tcpsocket->read((char*)&PDULength,sizeof(uint));
    uint Msglength=PDULength-sizeof(PDU);
    PDU *recvPDU=get_PDU(Msglength);
    tcpsocket->read((char*)recvPDU+sizeof(uint),PDULength-sizeof(uint));

    emit Sig_DistributeMsg(recvPDU->MessageType,std::shared_ptr<PDU>(recvPDU,std::free),shared_from_this());

    if(tcpsocket->bytesAvailable()){
        emit tcpsocket->readyRead();
    }
    recvPDU=nullptr;
}


void TcpUserConnect::SendToClient(PDU *RespondData)
{
    if(RespondData==nullptr)return;
    tcpsocket->write((char*)RespondData,RespondData->PDULength);
    free(RespondData);
    RespondData=nullptr;
}

void TcpUserConnect::ActForDisconnect()
{
    std::shared_ptr<TcpUserConnect> self=shared_from_this();
    tcpsocket->close();
    StatusServer::get_instance()->remove_sig_conn(self);
    StatusServer::get_instance()->remove_userId_conn(self);
}

void TcpUserConnect::SendMsg(myuint Type, QJsonObject Info)
{
    QJsonDocument dc(Info);
    QString Body=dc.toJson();
    std::shared_ptr<PDU>MSG=std::shared_ptr<PDU>(get_PDU(Body.toUtf8().toStdString().length()),free);
    MSG->MessageType=Type;
    memcpy((char*)MSG.get()+sizeof (PDU),
           Body.toUtf8().toStdString().c_str(),
           Body.toUtf8().toStdString().length());
    std::unique_lock<std::mutex>lock(QueMux);
    int num=SendQueue.size();
    SendQueue.push(MSG);
    if(num!=0){
        return;
    }
    tcpsocket->write((char*)MSG.get(),MSG->PDULength);
}

void TcpUserConnect::TimeStop()
{
    if(timer->isActive()){
        timer->stop();
    }
}
