#ifndef FRIENDREQITEM_H
#define FRIENDREQITEM_H

#include <QWidget>
#include "Global/Global.h"
#include "protocol.h"
namespace Ui {
class FriendReqItem;
}

class FriendReqItem : public QWidget
{
    Q_OBJECT

public:
    explicit FriendReqItem(QWidget *parent = nullptr);
    ~FriendReqItem();

    QString id();

    void id(QString id);

    void set_surface(QString head_pic,QString name);
private slots:
    void on_agree_btn_clicked();

    void on_refuse_btn_clicked();

private:

    Ui::FriendReqItem *ui;

    QString user_id;
};

#endif // FRIENDREQITEM_H
