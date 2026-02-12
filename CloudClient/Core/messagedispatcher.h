#ifndef MESSAGEDISPATCHER_H
#define MESSAGEDISPATCHER_H
#include <QMap>
#include <QObject>
#include "Global/singleton.h"
#include "protocol.h"
#include "memory.h"
#include "WorkServe/cuserservice.h"
#include "WorkServe/friendservice.h"
#include "WorkServe/csearchservice.h"
#include "WorkServe/fileservice.h"
#include "WorkServe/deviceservice.h"
#include "WorkServe/servicecore.h"
class MessageDispatcher : public QObject,public Singleton<MessageDispatcher>
{
    Q_OBJECT
public:
    friend class Singleton<MessageDispatcher>;
private:
    explicit MessageDispatcher(QObject *parent = nullptr);
signals:
private:
    QMap<myuint,ServiceCore*>workers;
public:
    ServiceCore * get_worker(myuint mod);

};

#endif // MESSAGEDISPATCHER_H
