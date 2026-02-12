#ifndef QCONNECTTHREADPOOL_H
#define QCONNECTTHREADPOOL_H

#include <QObject>
#include <QVector>
#include <QThread>
#include <memory>
class QConnectThreadPool : public QObject
{
    Q_OBJECT
public:
    explicit QConnectThreadPool(std::size_t size=5,QObject *parent = nullptr);
    std::shared_ptr<QThread> GetThreadFlat();
    ~QConnectThreadPool();
    void Start();
private:
    QVector<std::shared_ptr<QThread>>Pool;
    std::size_t Size;
    bool isAction;
    std::size_t Next;
signals:

};

#endif // QCONNECTTHREADPOOL_H
