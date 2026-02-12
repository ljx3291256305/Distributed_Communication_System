#ifndef GROUPSERVICE_H
#define GROUPSERVICE_H

#include <QObject>
#include "WorkServe/servicecore.h"
class GroupService : public ServiceCore
{
    Q_OBJECT
public:
    explicit GroupService(QObject *parent = nullptr);

private:
    void group_work();
signals:

};

#endif // GROUPSERVICE_H
