#include "filemgr.h"
#include <QDir>
fileMgr::fileMgr(QObject *parent) : QObject(parent)
{
    Eventloop = new QThread(this);
    connect(Eventloop, &QThread::started, this, [this]() {
        this->moveToThread(Eventloop); // 线程启动后再移动对象
        qDebug() << "fileMgr 线程启动：" << QThread::currentThreadId();
    });
    Eventloop->start();
}

void fileMgr::pullHeadPicture()
{
    QString tagdir=SelfInfoMgr::GetInstance()->Get_UserId();
    QString srcdir=SelfInfoMgr::GetInstance()->Get_UserId();
    QJsonObject req;
    QDir dir(CUSER_DATA_TRAIL+QString("/")+srcdir);
    if(!dir.exists()){
        dir.mkpath(".");
    }
    req["FNAME"]=QString("head_%1.jpeg").arg(SelfInfoMgr::GetInstance()->Get_UserId());
    req["SRCDIR"]=srcdir;
    req["TAGDIR"]=tagdir;
    req["PG"]=0;
    req["OK"]=0;

    TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FILE,FILE_UH_REQ,req);
    req["FNAME"]=QString("head_%1.png").arg(SelfInfoMgr::GetInstance()->Get_UserId());
    TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FILE,FILE_UH_REQ,req);
    req["FNAME"]=QString("head_%1.JPG").arg(SelfInfoMgr::GetInstance()->Get_UserId());
    TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FILE,FILE_UH_REQ,req);

}

void fileMgr::pullFriHeadPic(QString fid)
{
    QString srcdir=SelfInfoMgr::GetInstance()->Get_UserId()+"/"+QString("FriHeadpic");
    QJsonObject req;
    req["FNAME"]=QString("head_%1.jpeg").arg(fid);
    req["TAGDIR"]=fid;
    req["SRCDIR"]=srcdir;
    req["PG"]=0;
    req["OK"]=0;
    QDir dir(CUSER_DATA_TRAIL+QString("/")+srcdir);
    if(!dir.exists()){
        dir.mkpath(".");
    }
    TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FILE,FILE_UH_REQ,req);
    req["FNAME"]=QString("head_%1.png").arg(fid);
    TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FILE,FILE_UH_REQ,req);
    req["FNAME"]=QString("head_%1.JPG").arg(fid);
    TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FILE,FILE_UH_REQ,req);
}

fileMgr::~fileMgr()
{
    // 安全停止线程
    if (Eventloop && Eventloop->isRunning()) {
        Eventloop->quit(); // 退出事件循环1
        Eventloop->wait(3); // 等待3秒，避免卡死
    }
}
