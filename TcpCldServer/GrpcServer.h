#pragma once
#include "distServiceImpl.h"
#include "Singleton.h"
#include <thread>
class GrpcServer :public Singleton<GrpcServer>
{
public:
	~GrpcServer();
	void stopServer();
	void startServer();
	std::string getServerAddress();
	GrpcServer();
private:
	std::thread grpc_thread;
	std::string server_address;
	std::shared_ptr<grpc::Server> server;
	int stop;
	distServiceImpl service;
	std::mutex mtx;
public:
	friend class Singleton<GrpcServer>;

};

