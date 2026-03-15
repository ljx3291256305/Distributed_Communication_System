#pragma once
#define _SILENCE_CXX17_ITERATOR_BASE_CLASS_DEPRECATION_WARNING
#include "Singleton.h"
#include "GrpcStubConPool.h"
#include "LoopTimer.h"
class GrpcClient:public Singleton<GrpcClient>
{
public:
	friend class Singleton<GrpcClient>;
	GrpcClient();
	~GrpcClient() { timer.stopTimer(); }
	message::testResp do_test(const message::testReq& info);
	message::transmitInfoResp do_transmitFriendChat(const message::transmitInfoReq& info);
private:
	std::shared_ptr<GrpcStubConPool> pool;
	LoopTimer timer;

};

