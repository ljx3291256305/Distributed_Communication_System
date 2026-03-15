#ifndef WIDGET_H
#define WIDGET_H
#include "actionwidget.h"
#include <QWidget>
#include <QFile>
#include <QTcpSocket>
#include <QMutex>
#include "protocol.h"
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <memory>
#include <QDesktopWidget>
#include <QApplication>
#include <QPainter>
#include <QFile>
#include "Customize_tool/mytitlebar.h"
//声明调用
class TcpClient;
//
QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:

    Widget(QWidget *parent = nullptr);

    ~Widget();
    QJsonObject cacheUserInfo;

public slots:

    void TcpSlotLogin(int LoginStatus,QString Replay);

    void HttpSlotRegist(QJsonObject Data);

    void HttpSlotLogin(QJsonObject Data);

    void doIdentify();

private slots:

    void on_LoginBtn_clicked();

    void on_DeleteBtn_clicked();

    void on_RegisterBtn_clicked();

    void on___register_clicked();

    void on___login_clicked();


private:
    Ui::Widget *ui;



    ActionWidget *UserAction;

    void EnterUserAction();

    void LinkTcpSignalAndSlot();

    void LinkHttpSignalAndSlot();
signals:
    void sig_register(myuint Type,QJsonObject Info);

    void httpSig_Login(QString mod,QJsonObject Body,HTTP_ACT ExecModule);

    void httpSig_Register(QString mod,QJsonObject Body,HTTP_ACT ExecModule);


#if 0
private:
    void initTitleBar();
    void paintEvent(QPaintEvent *event);
    void loadStyleSheet(const QString &sheetName);

private slots:
    void onButtonMinClicked();
    void onButtonRestoreClicked();
    void onButtonMaxClicked();
    void onButtonCloseClicked();

protected:
    MyTitleBar* m_titleBar;

#endif
};
#endif // WIDGET_H
