#ifndef ALLDETAILWIDGET_H
#define ALLDETAILWIDGET_H

#include <QWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QScrollArea>
#include "DeviceWidget/devdetailwidget.h"
#include <QGridLayout>
#include <QJsonArray>
#include <Global/Global.h>
namespace Ui {
class AllDetailWidget;
}

class AllDetailWidget : public QWidget
{
    Q_OBJECT

public:
    explicit AllDetailWidget(QWidget *parent = nullptr);
    ~AllDetailWidget();

    void set(QWidget* devdetail,int size);

    void remove(QString dev_id);

    void set_detial_widget(QJsonArray info);

    void set_status_change(QString dev_id,int status);

    void set_detail_info(QJsonObject body);

    void insert_dev_detail_widget_record(QString dev_id,DevDetailWidget* item);

    void clear_dev_detail_widget_record();

    void del_dev_detail_widget_record(QString dev_id);

    std::map<QString,DevDetailWidget*> get_all_DevDetail();

    DevDetailWidget* get_dev_detail_wg(QString dev_id);

    void exhibit_trainsmit_info(QJsonObject body,QString dev_id);
private:
    Ui::AllDetailWidget *ui;

    QWidget * innerWidget;

    QGridLayout * lay;

    std::map<QString,DevDetailWidget*>id_dev_detail_mapping_table;
public slots:
    void slot_for_remove(QString dev_id);

};

#endif // ALLDETAILWIDGET_H
