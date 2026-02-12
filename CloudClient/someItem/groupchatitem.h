#ifndef GROUPCHATITEM_H
#define GROUPCHATITEM_H

#include <QWidget>
#include <QLabel>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QPainter>
namespace Ui {
class GroupChatItem;
}

class GroupChatItem : public QWidget
{
    Q_OBJECT

public:
    enum TYPE{ FRIEND,GROUP };

    explicit GroupChatItem(QWidget* parent = nullptr);

    ~GroupChatItem();

    void id(QString id);

    QString id();

    QString name();

    void set_info(TYPE type,QString id,QString name,QString head_pic);

    void new_info_coming(QString name,QString text);

    void already_see();
protected:
    void paintEvent(QPaintEvent* event) override; // 绘制 hover 等效果
private:
    Ui::GroupChatItem *ui;
    TYPE type;
    QString obj_id;
};

#endif // GROUPCHATITEM_H
