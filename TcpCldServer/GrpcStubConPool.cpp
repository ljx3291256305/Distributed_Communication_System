#include "GrpcStubConPool.h"
#include <iostream>
#include <mutex>
GrpcStubConPool::~GrpcStubConPool()
{
	std::unique_lock<std::mutex> lock(StubMux);
	stop = 1;
	cv_Stub.notify_all();
	while (!StubQueue.empty()) {
		StubQueue.pop();
	}

}

bool GrpcStubConPool::Pool_Start(std::string ip, std::string port, std::size_t Size)
{
	std::unique_lock<std::mutex> lock(StubMux);
	this->ip = ip;
	this->port = port;
	stop = 0;
	std::cout << "[ GrpcStubConPool Notice ] Start Pool With Size: " << Size << std::endl;
	for (int i = 0; i < Size; i++) {
		auto channel = grpc::CreateChannel(ip + ":" + port, grpc::InsecureChannelCredentials());
		auto stub = std::make_shared<message::DistService::Stub>(channel);
		
		StubQueue.push(stub);
	}
	return true;
}

void GrpcStubConPool::ret_Stub(std::shared_ptr<message::DistService::Stub> core)
{
	std::unique_lock<std::mutex> lock(StubMux);
	
	if (stop) {
		std::cout << "< GrpcStubConPool Notice > Pool Stopped, Can't Return Stub" << std::endl;
		return;
	}
	StubQueue.push(core);
	cv_Stub.notify_one();
}

std::shared_ptr<message::DistService::Stub> GrpcStubConPool::get_Stub()
{
	std::unique_lock<std::mutex> lock(StubMux);
	while (!stop && StubQueue.empty()) {
		std::cv_status cvStatus=cv_Stub.wait_for(lock,std::chrono::seconds(3));
		if(cvStatus==std::cv_status::timeout){
			std::cout << "< GrpcStubConPool Notice > Wait For Stub Timeout, Retry..." << std::endl;
			return nullptr;
		}
	}
	if(stop){
		std::cout << "< GrpcStubConPool Notice > Pool Stopped, Can't Get Stub" << std::endl;
		return nullptr;
	}
	std::shared_ptr<message::DistService::Stub> stub = StubQueue.front();
	StubQueue.pop();
	return stub;
}

