#ifndef RIGHTMODULE_H
#define RIGHTMODULE_H

#include <QWidget>
#include <QDebug>
#include "InnerWorkComponent/findwidget.h"
#include "InnerWorkComponent/friendmassager.h"
#include "InnerWorkComponent/scanwidget.h"
#include "myscanlineedit.h"
#include "widget.h"
#include "allnetscanwidget.h"
#include "friendrequestwidget.h"
#include "Core/tcpclient.h"
#include "someItem/textbubble.h"
#include "someItem/chatitembase.h"
#include "Core/selfinfomgr.h"
#include "InnerWorkComponent/informwidget.h"
#include <QPropertyAnimation>
#include <QParallelAnimationGroup>
namespace Ui {
class rightModule;
}

class rightModule : public QWidget
{
    Q_OBJECT

public:
    explicit rightModule(QWidget *parent = nullptr);
    ~rightModule();

private:
    Ui::rightModule *ui;
    InformWidget * friend_inform_widget;
    InformWidget * group_inform_widget;
private:
    void initForUi();
    void linkInner();
public slots:
    void slot_show_friend_inform();
    void slot_show_group_inform();
    void slot_FChatShow(QString id,QString name);
};

#endif // RIGHTMODULE_H
