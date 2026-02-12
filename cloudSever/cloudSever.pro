QT       += core gui network
QT       += sql
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++11

# The following define makes your compiler emit warnings if you use
# any Qt feature that has been marked deprecated (the exact warnings
# depend on your compiler). Please consult the documentation of the
# deprecated API in order to know how to port your code away from it.
DEFINES += QT_DEPRECATED_WARNINGS
INCLUDEPATH += $$PWD/Redis-qt
unix|win32: LIBS += -L$$PWD/hiredis-qt/build/Release -lhiredis
 # LIBS += -L$$PWD/Redis/lib -lhiredis
 # LIBS += -L$$PWD/Redis/lib -lWin32_Interop

# You can also make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
# You can also select to disable deprecated APIs only up to a certain version of Qt.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    CacheWorker/useropeninfocache.cpp \
    Core/cachemanager.cpp \
    Core/dbcontroler.cpp \
    Core/deallogicobj.cpp \
    Core/mytcpserver.cpp \
    Core/redismgr.cpp \
    Core/statusserver.cpp \
    Core/tcpuserconnect.cpp \
    Global/Global.cpp \
    Global/singleton.cpp \
    SomePool/qconnectthreadpool.cpp \
    SomePool/redisconpool.cpp \
    Tool/parsetool.cpp \
    WorkServe/friendservice.cpp \
    WorkServe/searchservice.cpp \
    WorkServe/userservice.cpp \
    main.cpp \
    cloudserver.cpp \
    protocol.cpp \

HEADERS += \
    CacheWorker/useropeninfocache.h \
    Core/cachemanager.h \
    Core/dbcontroler.h \
    Core/deallogicobj.h \
    Core/mytcpserver.h \
    Core/redismgr.h \
    Core/statusserver.h \
    Core/tcpuserconnect.h \
    Global/AbstractCache.h \
    Global/Global.h \
    Global/singleton.h \
    SomePool/qconnectthreadpool.h \
    SomePool/redisconpool.h \
    Tool/parsetool.h \
    WorkServe/friendservice.h \
    WorkServe/searchservice.h \
    WorkServe/userservice.h \
    cloudserver.h \
    protocol.h \

FORMS += \
    cloudserver.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    config.qrc \

DISTFILES += \
