#ifndef MONITEMWIDGET_H
#define MONITEMWIDGET_H

#include <QWidget>
#include <QListWidgetItem>
#include <QPoint>
namespace Ui {
class MonItemWidget;
}

class MonItemWidget : public QWidget
{
    Q_OBJECT

public:
    explicit MonItemWidget(QWidget *parent = nullptr);
    ~MonItemWidget();

    void insert_monitor_dev_list_item_record(QString dev_id,QListWidgetItem* item);

    void clear_monitor_dev_list_record();

    void del_monitor_dev_list_item(QString dev_id);

    QListWidgetItem *get_monitor_dev_list_item(QString dev_id);

    void set_dev_monitor_item(QJsonArray monitor_list);

    void set_status_change(QString dev_id ,int status);

private slots:
    void on_monitor_list_itemClicked(QListWidgetItem *item);

    void on_monitor_list_customContextMenuRequested(const QPoint &pos);

private:
    Ui::MonItemWidget *ui;

    std::map<QString,QListWidgetItem*>id_dev_list_item_mapping_table;

signals:
    void sig_inform_detail_remove(QString dev_id);
};

#endif // MONITEMWIDGET_H
