// TcpCldServer.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
#include <WinSock2.h>
#include <iostream>
#include "TcpServer.h"
#include <mysql.h>
#include <fstream>
#include "protocol.h"
#include "ExIO_ConfMgr.h"
#include "GrpcClient.h"
#include "GrpcServer.h"
void file_text() {
	std::ifstream file("ServiceConfig.json",std::ios::binary);

	std::string st;
	char s;
	while (file.get(s)) {
		st += s;
	}
	file.close();
	std::cout << st << std::endl;
	Json::Reader jrd;
	Json::Value jv(Json::arrayValue);
	jrd.parse(st, jv);
	for (int i = 0; i < jv.size(); i++) {
		std::cout << jv[i]["MOD"].asInt() << " : " << jv[i]["SERV"].asString() << std::endl;
	}
	
}
int main()
{	
	std::cout << "🚀 TcpCldServer Starting..." << std::endl;
	ExIO_ConfMgr::getInstance();
	boost::asio::io_context ec;
	boost::asio::signal_set signals(ec, SIGINT, SIGTERM);
	signals.async_wait([&](auto, auto) {
		std::cout << "🛑 Ctrl+C pressed, stopping..." << std::endl;
		ec.stop();
		});
	std::make_shared<TcpServer>(ec,8888)->Start(); 
	GrpcServer::getInstance()->startServer();
	ec.run();	
}
