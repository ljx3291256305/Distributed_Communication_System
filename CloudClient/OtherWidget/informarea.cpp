#include "informarea.h"
#include "ui_informarea.h"
#include "InnerWorkComponent/informwidget.h"
informArea::informArea(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::informArea)
{
    ui->setupUi(this);
    init_Ui();
}

informArea::~informArea()
{
    delete ui;
}

void informArea::slotFriendInformShow()
{
    ui->stackedWidget->setCurrentIndex(0);
}

void informArea::slotGroupInformShow()
{
    ui->stackedWidget->setCurrentIndex(1);
}

void informArea::init_Ui()
{
    InformWidget *inform=new InformWidget(ui->stackedWidget);
    inform->Set(InformWidget::FRIEND);
    ui->stackedWidget->addWidget(inform);
    inform=new InformWidget(ui->stackedWidget);
    inform->Set(InformWidget::GROUP);
    ui->stackedWidget->addWidget(inform);


}
