#include "qconnectthreadpool.h"

QConnectThreadPool::QConnectThreadPool(std::size_t size,QObject *parent)
    : QObject(parent),Pool(size),Size(size),isAction(true),Next(0)
{
    for(std::size_t i=0;i<this->Size;i++){
        Pool[i]=std::make_shared<QThread>(nullptr);
        Pool[i]->start();
    }
}

std::shared_ptr<QThread> QConnectThreadPool::GetThreadFlat()
{
    std::shared_ptr<QThread>NowTh=Pool[Next];
    (Next+=1)%=Size;
    return NowTh;
}

QConnectThreadPool::~QConnectThreadPool()
{
    isAction=false;
    for(std::size_t i=0;i<Size;i++){
        if(Pool[i]->isRunning()){
            Pool[i]->quit();
            Pool[i]->wait();
        }
    }
}

void QConnectThreadPool::Start()
{
    isAction=true;
    for(std::size_t i=0;i<Size;i++){
        if(!Pool[i]->isRunning()){
            Pool[i]->start();
        }
    }
}
