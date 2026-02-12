#include "leftmodule.h"
#include "ui_leftmodule.h"

leftModule::leftModule(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::leftModule)
{
    ui->setupUi(this);
}

leftModule::~leftModule()
{
    delete ui;
}

void leftModule::on_DevBtn_clicked()
{
    emit sig_Side(ACT_DEV);
}

void leftModule::on_InfoBtn_clicked()
{
    emit sig_Side(ACT_INF);
}

void leftModule::on_FriendBtn_clicked()
{
    emit sig_Side(ACT_FRIEND);
}

void leftModule::on_pushButton_clicked()
{
    emit sig_Side(ACT_FILE);
}
