#include "rightmodule.h"
#include "ui_rightmodule.h"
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
rightModule::rightModule(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::rightModule)
{
    ui->setupUi(this);
}

rightModule::~rightModule()
{
    delete ui;
}

void rightModule::initForUi()
{
    InformWidget * inform_widget=new InformWidget(ui->StackMake_2);
    inform_widget->Set(InformWidget::FRIEND);
    ui->StackMake_2->addWidget(inform_widget);

    inform_widget=new InformWidget(ui->StackMake_2);
    inform_widget->Set(InformWidget::GROUP);
    ui->StackMake_2->addWidget(inform_widget);
}
