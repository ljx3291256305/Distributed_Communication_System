#pragma once
#define _SILENCE_CXX17_ITERATOR_BASE_CLASS_DEPRECATION_WARNING
#include "Singleton.h"
#include "GrpcStubConPool.h"
#include "boost/asio.hpp"
#include "LoopTimer.h"
class GrpcClient
{
public:
	friend class Singleton<GrpcClient>;
	
	GrpcClient(std::string ip="oooo", std::string port="bbbb");
	~GrpcClient();
	message::testResp do_test(const message::testReq& info);
	message::transmitInfoResp transmitInfo(const message::transmitInfoReq& info);
	bool isUseful() const;
private:
	std::shared_ptr<GrpcStubConPool> pool;
	std::string servLoc;
	int opposeStatus;
	LoopTimer timer;
	

};

