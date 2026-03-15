#ifndef FILEMGR_H
#define FILEMGR_H

#include <QObject>
#include "Global/singleton.h"
#include "Core/selfinfomgr.h"
#include "Core/tcpclient.h"
#include <QThread>
class fileMgr : public QObject,public Singleton<fileMgr>
{
    Q_OBJECT
public:
    explicit fileMgr(QObject *parent = nullptr);
    ~fileMgr();
public slots:
    void pullHeadPicture();

    void pullFriHeadPic(QString fid);

signals:

private:
    QThread* Eventloop;
};

#endif // FILEMGR_H
