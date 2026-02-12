#ifndef FRIENDITEM_H
#define FRIENDITEM_H

#include <QWidget>
#include <QLabel>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QStyleOption>
namespace Ui {
class FriendItem;
}

class FriendItem : public QWidget
{
    Q_OBJECT

public:
    explicit FriendItem(QWidget *parent = nullptr);

    ~FriendItem();

    void set_info(QString HeadPic,QString id,QString Name,int relation);

    int getDiv();

    QString name();

    void id(QString id);

    QString id();

private:

    Ui::FriendItem *ui;

    int div;

    QString obj_id;

protected:

    void paintEvent(QPaintEvent* event) override; // 绘制 hover 等效果



};

#endif // FRIENDITEM_H
