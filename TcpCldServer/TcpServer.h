#pragma once
#include <map>
#include "Singleton.h"
#include "Global.h"
#include "AsioIoServicePool.h"
class TcpConnect;
class TcpServer:public std::enable_shared_from_this<TcpServer>
{
public:
	TcpServer(boost::asio::io_context& ioc,int port);
	void Start(); 
	~TcpServer();
private://handler
	void _HandlerAccpet();

	
private://value
	tcp::acceptor CoreServer;
	boost::asio::io_context& ioc;
	int port;
	std::shared_ptr<AsioIoServicePool>io_pool;
};

