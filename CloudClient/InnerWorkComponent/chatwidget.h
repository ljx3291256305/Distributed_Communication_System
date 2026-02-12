#ifndef CHATWIDGET_H
#define CHATWIDGET_H

#include <QWidget>
#include "Global/Global.h"
namespace Ui {
class ChatWidget;
}

class ChatWidget : public QWidget
{
    Q_OBJECT

public:
    explicit ChatWidget(QWidget *parent = nullptr);
    ~ChatWidget();

    QString id();

    void set_head(QString uid,QString name);
public slots:

    void set_friend_info(QString id ,QString name ,QString text);

private slots:
    void on_ChatSendBtn_clicked();

private:
    Ui::ChatWidget *ui;
    QString tag_id;
private:
    void id(QString id);
};

#endif // CHATWIDGET_H
