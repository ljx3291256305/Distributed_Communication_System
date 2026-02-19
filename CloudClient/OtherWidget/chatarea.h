#ifndef CHATAREA_H
#define CHATAREA_H

#include <QWidget>
#include "InnerWorkComponent/chatwidget.h"
#include "Global/singleton.h"
#include "QListWidgetItem"
#include "DeviceWidget/devdetailwidget.h"
namespace Ui {
class chatArea;
}

class chatArea : public QWidget
{
    Q_OBJECT

public:
    explicit chatArea(QWidget *parent = nullptr);
    ~chatArea();


public slots:
    void showChatWidget(QString id,QString name);
private slots:
    void slotGetFriInfomation(QString id,QString name,QString Text);

private:
    Ui::chatArea *ui;
    std::map<QString,ChatWidget*> identityReflectChat;
private:
    void createChatWidget(QString id,QString name);
    void linkTcp();
};

#endif // CHATAREA_H
