#include "actionwidget.h"
#include "ui_actionwidget.h"
#include <QDebug>
#include "InnerWorkComponent/findwidget.h"
#include "InnerWorkComponent/friendmassager.h"
#include "InnerWorkComponent/scanwidget.h"
#include "myscanlineedit.h"
#include "widget.h"
#include "allnetscanwidget.h"
#include "friendrequestwidget.h"
#include "Core/tcpclient.h"
#include "someItem/textbubble.h"
#include "someItem/chatitembase.h"
#include "Core/selfinfomgr.h"
#include "InnerWorkComponent/informwidget.h"
#include <QPropertyAnimation>
#include <QParallelAnimationGroup>
#include <QGraphicsDropShadowEffect> // 阴影核心类
ActionWidget::ActionWidget(QWidget *parent) :
    CglasseFfect(parent),
    ui(new Ui::ActionWidget)
{
    ui->setupUi(this);
    setAttribute(Qt::WA_TranslucentBackground);
    InitForUi();
    setheadpic();
    LinkUiToUiSignalAndSlot();
    LinkTcpSignalAndSlot();
    LinkInnerModToMod();
    //ui->ChatWidget->hide();

}

ActionWidget::~ActionWidget()
{
    delete ui;
}


void ActionWidget::setUserName(QString UserName)
{
    ui->UserName->setText(UserName);

}

void ActionWidget::setheadpic()
{
    QIcon btnIcon(SelfInfoMgr::GetInstance()->get_headpicTrial());
    ui->HeadPicBtn->setIcon(btnIcon);
    ui->HeadPicBtn->setIconSize(QSize(60, 60));
}

void ActionWidget::InitForUi()
{
    this->setWindowOpacity(0.0);
    setValueR(74);
    setValueG(159);
    setValueB(210);
    setValueA(222);
    //顶栏
    this->setMouseTracking(true);
    ui->titlewidget->setMouseTracking(true);

//    QGraphicsDropShadowEffect *titlewidgetShadowEffect = new QGraphicsDropShadowEffect(this);
//    titlewidgetShadowEffect->setColor(QColor(255, 0, 0, 200)); // 阴影颜色（黑色，透明度50）
//    titlewidgetShadowEffect->setBlurRadius(10); // 模糊半径（值越大，阴影越模糊）
//    titlewidgetShadowEffect->setOffset(0, 3);  // 阴影偏移（x=0, y=3：向下偏移3px）
//    ui->titlewidget->setGraphicsEffect(titlewidgetShadowEffect);


}

void ActionWidget::LinkUiToUiSignalAndSlot()
{


}

void ActionWidget::LinkTcpSignalAndSlot()
{
}

void ActionWidget::LinkInnerModToMod()
{


}


void ActionWidget::setValueG(int G)
{
    setGlassBackgroundR(G);
    update();

}

void ActionWidget::setValueB(int B)
{
    setGlassBackgroundB(B);
    update();
}

void ActionWidget::setValueA(int A)
{
    setGlassBackgroundA(A);
    update();
}

void ActionWidget::setValueR(int R)
{
    setGlassBackgroundR(R);
    update();
}

void ActionWidget::on_Scan()
{
    if(AllNetScanWMsg!=nullptr){
        AllNetScanWMsg->show();
        return;
    }
    AllNetScanWMsg=new AllNetScanWidget;
    AllNetScanWMsg->show();
}

void ActionWidget::on_pushButton_2_clicked()
{
    if(DevWMsg==nullptr){
        DevWMsg=new DeviceMainWidget();
        DevWMsg->dev_set_host_name(SelfInfoMgr::GetInstance()->Get_SelfName());
        DevWMsg->show();
        return;
    }
    DevWMsg->show();
}
//关闭
void ActionWidget::on_closeBtn_clicked()
{
    closeWindowsAction();
}

void ActionWidget::on_maxiBtn_clicked()
{
    maxWindowsAction();

}

void ActionWidget::on_miniBtn_clicked()
{
    minimizeWithAnimation();
}
