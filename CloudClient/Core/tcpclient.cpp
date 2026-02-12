#include "tcpclient.h"
#include "qcoreapplication.h"
#include "Core/messagedispatcher.h"
#include "Core/httpclient.h"
#include "Core/httpmsgdispatcher.h"

TcpClient::TcpClient(QObject *parent) : QObject(parent)
{
    InitFormConfig();
    SlotForHttpClient();
    connect(&m_TcpSocket,&QTcpSocket::readyRead,this,&TcpClient::RecvMsg);
    connect(&m_TcpSocket,&QTcpSocket::disconnected,[this](){
        this->m_TcpSocket.close();
    });
    connect(this,&TcpClient::Sig_Sends,this,&TcpClient::SendMsgs);
    connect(this,&TcpClient::Sig_SendMsg,this,&TcpClient::Slot_sendMsg);
    connect(&m_TcpSocket,QOverload<QAbstractSocket::SocketError>::of(&QTcpSocket::error)
            ,[](QAbstractSocket::SocketError erc){
        qDebug()<<"< TcpClient Error > Justfiy Error :"<<erc;
    });
}
int TcpClient::InitFormConfig(QString FileName)
{
    QFile file(FileName);
    if(!file.open(QIODevice::ReadOnly)){
        return 1;//文件不存在返回1
    }
    QByteArray ConfigData=file.readAll();
    QString Data(ConfigData);
    Data.replace("\r\n"," ");
    QStringList splitData=Data.split(' ');
    this->ServerIp=splitData[0];
    this->ServerPort=splitData[1].toUShort();
    return 0;
}

QTcpSocket& TcpClient::getUserTcp()
{
    return m_TcpSocket;
}

void TcpClient::Justify(QJsonObject JustifyData)
{
    try {
      if(m_TcpSocket.state()==QAbstractSocket::ConnectedState) return;
      m_TcpSocket.connectToHost(this->ServerIp,this->ServerPort);
      connect(&m_TcpSocket,&QTcpSocket::connected,[this,JustifyData](){
          this->Slot_sendMsg(SERV_MOD_USER,MOD_USER::LOGIN_REQ,JustifyData);
      });

    } catch (std::exception & x) {
        qDebug()<<"{ TcpClient Except } Justify Error: "<<x.what()<<endl;
    }
}

void TcpClient::SendMsgs(myuint Type, QJsonObject Info)
{
    QJsonDocument doc(Info);
    QString Body=doc.toJson();
    PDU *MSG=get_PDU(Body.toUtf8().toStdString().length());
    MSG->MessageType=Type;
    if(Type==MOD_USER::LOGIN_REQ){
        MSG->serv_mod=SERV_MOD_USER;
    }else if(Type==SH_ENTER_REQ){
        MSG->serv_mod=SERV_MOD_SEARCH;
    }
    memcpy((char*)MSG+sizeof(PDU),
           Body.toUtf8().toStdString().c_str(),
           Body.toUtf8().toStdString().length());
    m_TcpSocket.write((char*)MSG,MSG->PDULength);
    free(MSG);
    MSG=nullptr;

}

void TcpClient::RecvMsg()
{
    myuint length=0;
    m_TcpSocket.read((char*)&length,sizeof(length));
    myuint MsgLen=length-sizeof(PDU);
    PDU* recvData=get_PDU(MsgLen);
    m_TcpSocket.read((char*)recvData+sizeof(myuint),length-sizeof(myuint));
    ServiceCore * worker=MessageDispatcher::GetInstance()->get_worker(recvData->serv_mod);
    if(worker){
        worker->do_work(recvData->MessageType,std::shared_ptr<PDU>(recvData,free));
    }
    if(m_TcpSocket.bytesAvailable()){
        emit m_TcpSocket.readyRead();
    }
    recvData=nullptr;
}

void TcpClient::Slot_sendMsg(myuint Mod, myuint Type, QJsonObject Info)
{
    QJsonDocument doc(Info);
    QString Body=doc.toJson();
    PDU *MSG=get_PDU(Body.toUtf8().toStdString().length());
    MSG->MessageType=Type;
    MSG->serv_mod=Mod;
    memcpy((char*)MSG+sizeof(PDU),
           Body.toUtf8().toStdString().c_str(),
           Body.toUtf8().toStdString().length());
    m_TcpSocket.write((char*)MSG,MSG->PDULength);
    free(MSG);
    MSG=nullptr;
}

void TcpClient::SlotForHttpClient()
{
    connect(HttpMsgdispatcher::GetInstance().get(),&HttpMsgdispatcher::Login,
            this,&TcpClient::Justify);
}

