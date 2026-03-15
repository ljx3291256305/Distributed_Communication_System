// HttpCldServer.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include "boost/beast.hpp"
#include "boost/asio.hpp"
#include "HttpServer.h"
#include "hiredis.h"
#include "RedisMgr.h"
#include "mysql.h"
#include "SqlMgr.h"
#include "GrpcClient.h"
#include "GrpcServer.h"
int main()
{
	/*test();*/
	std::cout << " Http Cloud Server Starting... " << std::endl;
	boost::asio::io_context ioc;
	std::shared_ptr<HttpServer> httpServer = std::make_shared<HttpServer>(ioc, 8080);
	httpServer->Start();
	GrpcServer::getInstance()->startServer();
	ioc.run();
}

