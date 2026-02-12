#include "widget.h"
#include "InnerWorkComponent/chatview.h"
#include <QApplication>
#include "actionwidget.h"
#include "friendrequestwidget.h"
#include "Global/singleton.h"
#include "Core/messagedispatcher.h"
#include "InnerWorkComponent/chatlistwidget.h"
#include "InnerWorkComponent/informwidget.h"
#include <memory>
#include <QTreeWidget>
#include "InnerWorkComponent/filewidget.h"
#include <QtMqtt/qmqttclient.h>
#include "DeviceWidget/devicemainwidget.h"
#include "Core/mqttclient.h"
#include "DeviceWidget/monitorwidget.h"
#include "DeviceWidget/devmonitoritem.h"
#include "DeviceWidget/devdetailwidget.h"
#include "protocol.h"
#include "Core/mqttmsgdispatcher.h"
#include <QScrollBar>
#include "DeviceWidget/devdetailwidget.h"
#include "DeviceWidget/alldetailwidget.h"
int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    MqttMsgDispatcher::GetInstance();
    Widget w;
    w.show();
//    MqttMsgDispatcher::GetInstance();
//    MqttClient::GetInstance()->mqtt_start("111","222");

    AllDetailWidget * m=new AllDetailWidget();
    m->show();
    return a.exec();

}

