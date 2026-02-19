#include "friendmassager.h"
#include "ui_friendmassager.h"
#include "someItem/frienditem.h"
#include "Core/messagedispatcher.h"
#include "Core/tcpclient.h"
#include "Core/selfinfomgr.h"
#include "WorkServe/csearchservice.h"
#include "InnerWorkComponent/informwidget.h"
#include <QDebug>
#include <thread>
#include "InnerWorkComponent/chatwidget.h"
//#include "Core/innerdynamicinfo.h"
#include <QMenu>
#include <QGraphicsDropShadowEffect> // 阴影核心类
FriendMassager::FriendMassager(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::FriendMassager)
{
    ui->setupUi(this);
    InitForUi();
    linkInner();
}

FriendMassager::~FriendMassager()
{
    delete ui;
}

void FriendMassager::InitForUi()
{
    ui->fri->setCategoryFile(":/friendCategory.json",0);
    ui->gro->setCategoryFile(":/groupCategory.json",1);
    ui->groBtn->setChecked(true);
    ui->friBtn->setChecked(false);
    ui->stackedWidget->setCurrentIndex(1);


    QGraphicsDropShadowEffect *FriendMassageBtnShadowEffect = new QGraphicsDropShadowEffect(this);
    FriendMassageBtnShadowEffect->setColor(QColor(0, 0, 0, 50)); // 阴影颜色（黑色，透明度50）
    FriendMassageBtnShadowEffect->setBlurRadius(10); // 模糊半径（值越大，阴影越模糊）
    FriendMassageBtnShadowEffect->setOffset(0, 3);  // 阴影偏移（x=0, y=3：向下偏移3px）
    ui->FriendMassageBtn->setGraphicsEffect(FriendMassageBtnShadowEffect);

    QGraphicsDropShadowEffect *friBtnShadowEffect = new QGraphicsDropShadowEffect(this);
    friBtnShadowEffect->setColor(QColor(0, 0, 0, 50)); // 阴影颜色（黑色，透明度50）
    friBtnShadowEffect->setBlurRadius(10); // 模糊半径（值越大，阴影越模糊）
    friBtnShadowEffect->setOffset(0, 3);  // 阴影偏移（x=0, y=3：向下偏移3px）
    ui->friBtn->setGraphicsEffect(friBtnShadowEffect);

    QGraphicsDropShadowEffect * groBtnShadowEffect= new QGraphicsDropShadowEffect(this);
    groBtnShadowEffect->setColor(QColor(0, 0, 0, 50)); // 阴影颜色（黑色，透明度50）
    groBtnShadowEffect->setBlurRadius(10); // 模糊半径（值越大，阴影越模糊）
    groBtnShadowEffect->setOffset(0, 3);  // 阴影偏移（x=0, y=3：向下偏移3px）
    ui->groBtn->setGraphicsEffect(groBtnShadowEffect);



}

void FriendMassager::linkInner()
{
    connect(ui->fri,&MyTreeWidget::sigFChatShow,this,&FriendMassager::slot_for_FriTree);

}

void FriendMassager::on_FriendInformBtn_clicked()
{
    emit sig_Friendinform_show();
}

void FriendMassager::on_GroupInformBtn_clicked()
{
    emit sig_groupinform_show();
}


void FriendMassager::on_groBtn_clicked()
{
    ui->groBtn->setChecked(true);
    ui->friBtn->setChecked(false);
    ui->stackedWidget->setCurrentIndex(1);
}

void FriendMassager::on_friBtn_clicked()
{
    qDebug()<<"A";
    ui->friBtn->setChecked(true);
    ui->groBtn->setChecked(false);
    ui->stackedWidget->setCurrentIndex(0);
}

void FriendMassager::slot_for_FriTree(QString id, QString name)
{
    emit sig_FChatShow(id,name);
}
