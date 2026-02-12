#include "mqttaccesswidget.h"
#include "ui_mqttaccesswidget.h"

MqttAccessWidget::MqttAccessWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::MqttAccessWidget)
{
    ui->setupUi(this);
}

MqttAccessWidget::~MqttAccessWidget()
{
    delete ui;
}
