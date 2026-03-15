#include "GrpcServer.h"
#include "ExIO_ConfMgr.h"
GrpcServer::~GrpcServer()
{
	std::unique_lock<std::mutex> lock(mtx);
	stop = 1;
	if (server) {
		server->Shutdown();
	}
	if (grpc_thread.joinable()) {
		grpc_thread.join();
	}
}
void GrpcServer::stopServer()
{
	std::unique_lock<std::mutex>lock(mtx);
	if(1 == stop)
	{
		std::cout << "Server is already stopped." << std::endl;
		return;
	}
	stop = 1;
	if(server)
	{
		server->Shutdown();
	}
	if(grpc_thread.joinable())
	{
		grpc_thread.join();
	}
}
void GrpcServer::startServer()
{
	std::unique_lock<std::mutex>lock(mtx);
	if(0==stop)
	{
		std::cout << "Server is already running." << std::endl;
		return;
	}
	
	grpc::ServerBuilder builder;
	builder.AddListeningPort(server_address, grpc::InsecureServerCredentials());
	builder.RegisterService(&service);
	server = builder.BuildAndStart();
	grpc_thread = std::thread([this]() {
		std::cout << "GrpcServer listening on " << server_address << std::endl;
		server->Wait();
		});
	stop = 0;
}
std::string GrpcServer::getServerAddress()
{
	return this->server_address;
}
GrpcServer::GrpcServer()
{
	server_address=ExIO_ConfMgr::getInstance()->get_dist_thisConf("def")["ip"].asString()
		+ ":" + ExIO_ConfMgr::getInstance()->get_dist_thisConf("def")["port"].asString();

	stop = 1;
}