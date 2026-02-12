#pragma once
#include "boost/beast.hpp"
#include "boost/asio.hpp"
#include <memory>
#include "AsioIoServicePool.h"
class HttpConnect;
namespace http = boost::beast::http;
class HttpServer :public std::enable_shared_from_this<HttpServer>
{
public:
	HttpServer(boost::asio::io_context& ioc, short port);
	void Start();
	
private:
	boost::asio::ip::tcp::acceptor acceptor_;
	int port_;
	boost::asio::io_context& ioc_;
	AsioIoServicePool* Pool;
private:
	//void handler_accept(std::shared_ptr<HttpConnect>httpConer ,const boost::system::error_code& ec);

};

