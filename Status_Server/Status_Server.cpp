// Status_Server.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//
#include <grpcpp/grpcpp.h>
#include <iostream>
#include "boost/asio.hpp"
#include <thread>
#include "GrpcServer.h"
#include "GrpcClientMgr.h"
int main()
{
    std::cout << "Hello World!\n";

	GrpcServer::getInstance()->startServer();
    GrpcClientMgr::getInstance()->GrpcCliStart();
    boost::asio::io_context io_context;
	boost::asio::signal_set sig(io_context, SIGINT, SIGTERM);
    sig.async_wait([&](const boost::system::error_code& error, int signal_number){
        if(!error)
        {
            std::cout << "Signal received: " << signal_number << std::endl;
            io_context.stop();
        }
		});
	io_context.run();
    io_context.stop();
}
