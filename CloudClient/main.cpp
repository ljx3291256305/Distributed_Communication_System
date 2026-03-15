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
#include "ThreeModules/form.h"
#include "MyDefineControler/glasswidget.h"
#include "MyDefineControler/cglasseffect.h"
#include "MyDefineControler/qqtabswitchwidget.h"
#include "OtherWidget/mytreewidget.h"
int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    MqttMsgDispatcher::GetInstance();
    qRegisterMetaType<myuint>("myuint");
    Widget w;
    w.show();
    return a.exec();

}

