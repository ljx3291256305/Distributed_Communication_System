#include "widget.h"
#include "ui_widget.h"
#include <QByteArray>
#include <QDebug>
#include <QMessageBox>
#include <QStringList>
#include "protocol.h"
#include "InnerWorkComponent/findwidget.h"
#include "Core/tcpclient.h"
#include "WorkServe/cuserservice.h"
#include "Core/messagedispatcher.h"
#include "Core/httpclient.h"
#include "Core/selfinfomgr.h"
#include "Core/httpmsgdispatcher.h"
#include <QWidget>
#include "MutualDataStruct/db_useraccount.h"


void Widget::TcpSlotLogin(int LoginStatus,QString Replay)
{
    if(LoginStatus==0){
        QMessageBox::information(this,"登录","失败:"+Replay);
        return;
    }
    if(LoginStatus==1){
        QMessageBox::information(this,"登录","成功:"+Replay);
        EnterUserAction();
        QJsonObject Info;
        Info["USER"]=SelfInfoMgr::GetInstance()->Get_UserId();
        emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_SEARCH,SH_ENTER_REQ,Info);
        return;
    }

}

void Widget::HttpSlotRegist(QJsonObject Data)
{
    if(Data["ERR"].toInt()==1){
        QMessageBox::information(this,"注册","失败:"+Data["ERRMSG"].toString());
        return;
    }
    QMessageBox::information(this,"注册","成功");

}

void Widget::HttpSlotLogin(QJsonObject Data)
{
    if(Data["ERR"].toInt()==1){
        QMessageBox::information(this,"登录失败","<原因>:"+Data["ERRMSG"].toString());
        return;
    }    
    cacheUserInfo=Data;
    emit TcpClient::GetInstance()->tcpToAttach();

}

void Widget::doIdentify()
{
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_USER,LOGIN_REQ,this->cacheUserInfo);
}


Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
#if 0
    ///
    //WindowMinimizeButtonHint 属性设置在窗口最小化时,点击任务栏窗口可以显示出原窗口;
    this->setWindowFlags (Qt :: FramelessWindowHint | Qt :: WindowMinimizeButtonHint);
    // 设置窗口背景透明;
    setAttribute (Qt :: WA_TranslucentBackground);

    //注意 !!! 如果是主窗口不要设置WA_DeleteOnClose属性;
    // 关闭窗口时释放资源;
    //setAttribute(Qt :: WA_DeleteOnClose);
    // 初始化标题栏;
    initTitleBar();
    ///
#endif
    UserAction=nullptr;
    TcpClient::GetInstance().get();
    LinkTcpSignalAndSlot();
    LinkHttpSignalAndSlot();
}

Widget::~Widget()
{
    delete ui;  
}

void Widget::on_LoginBtn_clicked()
{
    ui->UserStack->setCurrentIndex(0);
}

void Widget::on_DeleteBtn_clicked()
{
    ui->UserStack->setCurrentIndex(1);
}

void Widget::on_RegisterBtn_clicked()
{
    ui->UserStack->setCurrentIndex(2);
}

void Widget::on___register_clicked()
{
    QString usrName=ui->RUserInput->text();
    QString usrPwd=ui->RPwdInput->text();
    QString R_pwd=ui->RRPwdInput->text();
    if(!usrName.length()||!usrPwd.length()){
        QMessageBox::information(this,"注册","不能为空");
        return;
    }
    if(usrPwd!=R_pwd){
        QMessageBox::information(this,"注册","前后密码不匹配");
        return;
    }
    QJsonObject Info;
    Info["USER"]=usrName;
    Info["PWD"]=usrPwd;
    emit httpSig_Register("/user/register",Info,HTTP_ACT::HTTP_ACT_REGISTER);
}

void Widget::on___login_clicked()
{
    QString usrName=ui->LUserInput->text();
    QString usrPwd=ui->LPwdInput->text();
    if(!usrName.length()||!usrPwd.length()){
        QMessageBox::warning(this,"登录","信息不能有空");
        return;
    }
    db_UserBasis UserReq;
    UserReq.set_user_id(usrName);
    UserReq.set_pwd(usrPwd);
    emit httpSig_Login("/user/login",UserReq.to_Json(),HTTP_ACT::HTTP_ACT_LOGIN);
}

void Widget::EnterUserAction()
{
    if(UserAction!=nullptr){
        delete UserAction;
        UserAction=nullptr;
    }
    UserAction=new ActionWidget;
    UserAction->setUserName(SelfInfoMgr::GetInstance()->Get_UserId());
    UserAction->show();
    UserAction->showWithAnimation();
    this->close();
}

void Widget::LinkTcpSignalAndSlot()
{
    connect((CUserService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_USER),&CUserService::TcpSig_Login,
            this,&Widget::TcpSlotLogin);
    connect((CUserService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_USER),&CUserService::identify,
            this,&Widget::doIdentify);
}

void Widget::LinkHttpSignalAndSlot()
{
    connect(this,&Widget::httpSig_Login,
            HttpClient::GetInstance().get(),&HttpClient::Send);

    connect(this,&Widget::httpSig_Register,
            HttpClient::GetInstance().get(),&HttpClient::Send);

    connect(HttpMsgdispatcher::GetInstance().get(),
            &HttpMsgdispatcher::Regist,this,&Widget::HttpSlotRegist);

    connect(HttpMsgdispatcher::GetInstance().get(),
            &HttpMsgdispatcher::sig_login_to_Widget,this,&Widget::HttpSlotLogin);



}
#if 0
void Widget::initTitleBar()
{
    m_titleBar = new MyTitleBar(this);
    m_titleBar->move(0, 0);

    connect(m_titleBar, SIGNAL(signalButtonMinClicked()), this, SLOT(onButtonMinClicked()));
    connect(m_titleBar, SIGNAL(signalButtonRestoreClicked()), this, SLOT(onButtonRestoreClicked()));
    connect(m_titleBar, SIGNAL(signalButtonMaxClicked()), this, SLOT(onButtonMaxClicked()));
    connect(m_titleBar, SIGNAL(signalButtonCloseClicked()), this, SLOT(onButtonCloseClicked()));

}

void Widget::paintEvent(QPaintEvent* event)
{
    //设置背景色;
    QPainter painter(this);
    QPainterPath pathBack;
    pathBack.setFillRule(Qt::WindingFill);
    pathBack.addRoundedRect(QRect(0, 0, this->width(), this->height()), 3, 3);
    painter.setRenderHint(QPainter::SmoothPixmapTransform, true);
    painter.fillPath(pathBack, QBrush(QColor(238, 223, 204)));

    return QWidget::paintEvent(event);
}

void Widget::loadStyleSheet(const QString &sheetName)
{
    QFile file(":/Resources/" + sheetName + ".css");
    file.open(QFile::ReadOnly);
    if (file.isOpen())
    {
        QString styleSheet = this->styleSheet();
        styleSheet += QLatin1String(file.readAll());
        this->setStyleSheet(styleSheet);
    }
}

void Widget::onButtonMinClicked()
{
    showMinimized();
}

void Widget::onButtonRestoreClicked()
{
    QPoint windowPos;
    QSize windowSize;
    m_titleBar->getRestoreInfo(windowPos, windowSize);
    this->setGeometry(QRect(windowPos, windowSize));
}

void Widget::onButtonMaxClicked()
{
    m_titleBar->saveRestoreInfo(this->pos(), QSize(this->width(), this->height()));
    QRect desktopRect = QApplication::desktop()->availableGeometry();
    QRect FactRect = QRect(desktopRect.x() - 3, desktopRect.y() - 3, desktopRect.width() + 6, desktopRect.height() + 6);
    setGeometry(FactRect);
}

void Widget::onButtonCloseClicked()
{
    close();
}

#endif
