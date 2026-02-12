#ifndef DEVMONITORITEM_H
#define DEVMONITORITEM_H

#include <QWidget>
#include "DeviceWidget/devdetailwidget.h"
#include "Global/Global.h"
namespace Ui {
class DevMonitorItem;
}

class DevMonitorItem : public QWidget
{
    Q_OBJECT

public:
    explicit DevMonitorItem(QWidget *parent = nullptr);

    ~DevMonitorItem();

    void set_info(QString user_id,int status,QString hoster);

    QString get_id();


    void set_online_status(int status);

    void set_new_info_status(int st);
private:
    Ui::DevMonitorItem *ui;
    int status;

};

#endif // DEVMONITORITEM_H
