QT       += core gui network winextras
QT       += concurrent
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets
QT       +=mqtt
CONFIG += c++11
win32 {
    LIBS += -ldwmapi
}
# The following define makes your compiler emit warnings if you use
# any Qt feature that has been marked deprecated (the exact warnings
# depend on your compiler). Please consult the documentation of the
# deprecated API in order to know how to port your code away from it.
DEFINES += QT_DEPRECATED_WARNINGS

# You can also make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
# You can also select to disable deprecated APIs only up to a certain version of Qt.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    Core/filemgr.cpp \
    Core/httpclient.cpp \
    Core/httpmsgdispatcher.cpp \
    Core/messagedispatcher.cpp \
    Core/mqttclient.cpp \
    Core/mqttmsgdispatcher.cpp \
    Core/selfinfomgr.cpp \
    Core/tcpclient.cpp \
    Customize_tool/mytitlebar.cpp \
    DeviceWidget/alldetailwidget.cpp \
    DeviceWidget/devdetailwidget.cpp \
    DeviceWidget/devicemainwidget.cpp \
    DeviceWidget/devmonitoritem.cpp \
    DeviceWidget/devregwidget.cpp \
    DeviceWidget/monitemwidget.cpp \
    DeviceWidget/monitorwidget.cpp \
    DeviceWidget/mqttaccesswidget.cpp \
    DeviceWidget/mqttconfigwidget.cpp \
    Global/Global.cpp \
    Global/singleton.cpp \
    InnerWorkComponent/chatlistwidget.cpp \
    InnerWorkComponent/chattophead.cpp \
    InnerWorkComponent/chatview.cpp \
    InnerWorkComponent/chatwidget.cpp \
    InnerWorkComponent/filewidget.cpp \
    InnerWorkComponent/findwidget.cpp \
    InnerWorkComponent/friendmassager.cpp \
    InnerWorkComponent/informwidget.cpp \
    InnerWorkComponent/scanwidget.cpp \
    MutualDataStruct/db_useraccount.cpp \
    MyDefineControler/cglasseffect.cpp \
    MyDefineControler/glasswidget.cpp \
    MyDefineControler/qqtabswitchwidget.cpp \
    OtherWidget/chatarea.cpp \
    OtherWidget/informarea.cpp \
    OtherWidget/mytreewidget.cpp \
    ThreeModules/form.cpp \
    ThreeModules/leftmodule.cpp \
    ThreeModules/midmodule.cpp \
    ThreeModules/rightmodule.cpp \
    Tool/parsetool.cpp \
    WorkServe/csearchservice.cpp \
    WorkServe/cuserservice.cpp \
    WorkServe/deviceservice.cpp \
    WorkServe/fileservice.cpp \
    WorkServe/friendservice.cpp \
    WorkServe/groupservice.cpp \
    WorkServe/mqdevstatusservice.cpp \
    WorkServe/mqdevtrainsservice.cpp \
    WorkServe/mqservcore.cpp \
    WorkServe/mqttmystatusservice.cpp \
    WorkServe/servicecore.cpp \
    actionwidget.cpp \
    allnetscanwidget.cpp \
    friendrequestwidget.cpp \
    main.cpp \
    myscanlineedit.cpp \
    protocol.cpp \
    selfinfowidget.cpp \
    someItem/bubbleframe.cpp \
    someItem/chatitembase.cpp \
    someItem/frienditem.cpp \
    someItem/friendreqitem.cpp \
    someItem/groupchatitem.cpp \
    someItem/picturebubble.cpp \
    someItem/textbubble.cpp \
    widget.cpp

HEADERS += \
    Core/filemgr.h \
    Core/httpclient.h \
    Core/httpmsgdispatcher.h \
    Core/messagedispatcher.h \
    Core/mqttclient.h \
    Core/mqttmsgdispatcher.h \
    Core/selfinfomgr.h \
    Core/tcpclient.h \
    Customize_tool/mytitlebar.h \
    DeviceWidget/alldetailwidget.h \
    DeviceWidget/devdetailwidget.h \
    DeviceWidget/devicemainwidget.h \
    DeviceWidget/devmonitoritem.h \
    DeviceWidget/devregwidget.h \
    DeviceWidget/monitemwidget.h \
    DeviceWidget/monitorwidget.h \
    DeviceWidget/mqttaccesswidget.h \
    DeviceWidget/mqttconfigwidget.h \
    Global/Global.h \
    Global/singleton.h \
    InnerWorkComponent/chatlistwidget.h \
    InnerWorkComponent/chattophead.h \
    InnerWorkComponent/chatview.h \
    InnerWorkComponent/chatwidget.h \
    InnerWorkComponent/filewidget.h \
    InnerWorkComponent/findwidget.h \
    InnerWorkComponent/friendmassager.h \
    InnerWorkComponent/informwidget.h \
    InnerWorkComponent/scanwidget.h \
    MutualDataStruct/db_useraccount.h \
    MyDefineControler/cglasseffect.h \
    MyDefineControler/glasswidget.h \
    MyDefineControler/qqtabswitchwidget.h \
    OtherWidget/chatarea.h \
    OtherWidget/informarea.h \
    OtherWidget/mytreewidget.h \
    ThreeModules/form.h \
    ThreeModules/leftmodule.h \
    ThreeModules/midmodule.h \
    ThreeModules/rightmodule.h \
    Tool/parsetool.h \
    WorkServe/csearchservice.h \
    WorkServe/cuserservice.h \
    WorkServe/deviceservice.h \
    WorkServe/fileservice.h \
    WorkServe/friendservice.h \
    WorkServe/groupservice.h \
    WorkServe/mqdevstatusservice.h \
    WorkServe/mqdevtrainsservice.h \
    WorkServe/mqservcore.h \
    WorkServe/mqttmystatusservice.h \
    WorkServe/servicecore.h \
    actionwidget.h \
    allnetscanwidget.h \
    friendrequestwidget.h \
    myscanlineedit.h \
    protocol.h \
    selfinfowidget.h \
    someItem/bubbleframe.h \
    someItem/chatitembase.h \
    someItem/frienditem.h \
    someItem/friendreqitem.h \
    someItem/groupchatitem.h \
    someItem/picturebubble.h \
    someItem/textbubble.h \
    widget.h

FORMS += \
    DeviceWidget/alldetailwidget.ui \
    DeviceWidget/devdetailwidget.ui \
    DeviceWidget/devicemainwidget.ui \
    DeviceWidget/devmonitoritem.ui \
    DeviceWidget/devregwidget.ui \
    DeviceWidget/monitemwidget.ui \
    DeviceWidget/monitorwidget.ui \
    DeviceWidget/mqttaccesswidget.ui \
    DeviceWidget/mqttconfigwidget.ui \
    InnerWorkComponent/chatlistwidget.ui \
    InnerWorkComponent/chattophead.ui \
    InnerWorkComponent/chatview.ui \
    InnerWorkComponent/chatwidget.ui \
    InnerWorkComponent/filewidget.ui \
    InnerWorkComponent/findwidget.ui \
    InnerWorkComponent/friendmassager.ui \
    InnerWorkComponent/informwidget.ui \
    InnerWorkComponent/scanwidget.ui \
    MyDefineControler/cglasseffect.ui \
    MyDefineControler/glasswidget.ui \
    OtherWidget/chatarea.ui \
    OtherWidget/informarea.ui \
    OtherWidget/mytreewidget.ui \
    ThreeModules/form.ui \
    ThreeModules/leftmodule.ui \
    ThreeModules/midmodule.ui \
    ThreeModules/rightmodule.ui \
    actionwidget.ui \
    allnetscanwidget.ui \
    friendrequestwidget.ui \
    selfinfowidget.ui \
    someItem/chatitembase.ui \
    someItem/frienditem.ui \
    someItem/friendreqitem.ui \
    someItem/groupchatitem.ui \
    widget.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    config.qrc \
    pic.qrc
