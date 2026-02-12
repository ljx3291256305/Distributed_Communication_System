#ifndef CLOUDSERVER_H
#define CLOUDSERVER_H
#include "Core/mytcpserver.h"
#include <QWidget>
#include <QVector>
#include "Core/tcpuserconnect.h"
#include "Core/dbcontroler.h"
QT_BEGIN_NAMESPACE
namespace Ui { class CloudServer; }
QT_END_NAMESPACE

class CloudServer : public QWidget
{
    Q_OBJECT

public:
    CloudServer(QWidget *parent = nullptr);
    ~CloudServer();
    int InitFormConfig(QString FileName=":/Server.config");

    
private:
    Ui::CloudServer *ui;
    QString ServerIp;
    quint16 ServerPort;


};
#endif // CLOUDSERVER_H
