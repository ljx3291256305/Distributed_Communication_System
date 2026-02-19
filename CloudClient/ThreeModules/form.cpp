#include "form.h"
#include "ui_form.h"
#include <QHBoxLayout>

Form::Form(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Form)
{
    ui->setupUi(this);
    init_Ui();
    init_Connect();
}

Form::~Form()
{
    delete ui;
}

void Form::init_Ui()
{
    spliter = new QSplitter(Qt::Horizontal,this);
    spliter->setChildrenCollapsible(false);
    siderBar = new leftModule(spliter);
    midContant = new midModule(spliter);
    rightContant = new rightModule(spliter);
    QHBoxLayout *mainLayout = new QHBoxLayout(this);
    mainLayout->setContentsMargins(0, 0, 0, 0);
    mainLayout->setSpacing(0);
    mainLayout->addWidget(spliter);

    this->setLayout(mainLayout);

}

void Form::init_Connect()
{
    connect(siderBar,&leftModule::sig_infoBtn_click,
            midContant,&midModule::slot_info_show);
    connect(siderBar,&leftModule::sig_friendBtn_click,
            midContant,&midModule::slot_friend_show);
    connect(midContant,&midModule::sig_friendInform_exhibit,
            rightContant,&rightModule::slot_show_friend_inform);
    connect(midContant,&midModule::sig_groupInform_exhibit,
            rightContant,&rightModule::slot_show_group_inform);

    connect(midContant,&midModule::sig_FChatShow,
            rightContant,&rightModule::slot_FChatShow);
    connect(midContant,&midModule::sig_groupInform_exhibit,
            rightContant,&rightModule::slot_show_group_inform);
    connect(midContant,&midModule::sig_friendInform_exhibit,
            rightContant,&rightModule::slot_show_friend_inform);
}


