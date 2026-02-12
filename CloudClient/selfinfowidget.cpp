#include "selfinfowidget.h"
#include "ui_selfinfowidget.h"

SelfInfoWidget::SelfInfoWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::SelfInfoWidget)
{
    ui->setupUi(this);
}

SelfInfoWidget::~SelfInfoWidget()
{
    delete ui;
}

