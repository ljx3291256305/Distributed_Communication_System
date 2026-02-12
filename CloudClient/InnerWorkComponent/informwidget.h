#ifndef INFORMWIDGET_H
#define INFORMWIDGET_H

#include <QWidget>
#include "someItem/friendreqitem.h"
#include "Global/Global.h"
namespace Ui {
class InformWidget;
}

class InformWidget : public QWidget
{
    Q_OBJECT

public:
    enum TYPE{FRIEND,GROUP};

    explicit InformWidget(QWidget *parent = nullptr);

    ~InformWidget();

    void Set(TYPE Label);

    void add_list_item(QString head_pic,QString user_id,QString name);



public slots:

    void recv_req_list(QJsonArray list);

private slots:
    void on_pushButton_clicked();

private:
    Ui::InformWidget *ui;

    TYPE type;
private:
    void refresh_listwidget();

};

#endif // INFORMWIDGET_H
