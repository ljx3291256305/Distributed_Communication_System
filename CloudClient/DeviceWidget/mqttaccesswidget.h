#ifndef MQTTACCESSWIDGET_H
#define MQTTACCESSWIDGET_H

#include <QWidget>

namespace Ui {
class MqttAccessWidget;
}

class MqttAccessWidget : public QWidget
{
    Q_OBJECT

public:
    explicit MqttAccessWidget(QWidget *parent = nullptr);
    ~MqttAccessWidget();

private:
    Ui::MqttAccessWidget *ui;
};

#endif // MQTTACCESSWIDGET_H
