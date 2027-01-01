#pragma once
#include "grpcpp/grpcpp.h"
#include "message.grpc.pb.h"
#include <thread>
#include <atomic>
#include <mutex>
#include <queue>
#include <concepts>
#include <condition_variable>
class statusGrpcStubConPool
{
public:
	~statusGrpcStubConPool();
	bool Pool_Start(std::string ip, std::string port, std::size_t Size = std::thread::hardware_concurrency());
	void ret_Stub(std::shared_ptr<message::StatusService::Stub> core);
	std::shared_ptr<message::StatusService::Stub> get_Stub();
private:
	std::atomic<bool> stop;
	std::queue<std::shared_ptr<message::StatusService::Stub>> StubQueue;
	std::mutex StubMux;
	std::condition_variable cv_Stub;

private:
	int n;
	std::string ip;
	std::string port;

};

