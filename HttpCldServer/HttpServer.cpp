#include "HttpServer.h"
#include "HttpConnect.h"
#include <iostream>
#include <boost/asio.hpp>
HttpServer::HttpServer(boost::asio::io_context& ioc, short port)
	:ioc_(ioc),acceptor_(ioc, boost::asio::ip::tcp::endpoint(boost::asio::ip::tcp::v4(), port)), port_(port)
{
}

void HttpServer::Start()
{
	boost::asio::io_context& ioc = AsioIoServicePool::getInstance()->GetIoService();
	std::shared_ptr < HttpServer >self= shared_from_this();
	std::shared_ptr < HttpConnect >httpConer = std::make_shared<HttpConnect>(ioc);
	acceptor_.async_accept(httpConer->get_socket(), [self,httpConer](const boost::system::error_code& err) {
		if (err) {
			std::cout << " < HttpServer Error > Accept Error: " << err.message() << std::endl;
			self->Start();
			return;
		}
		httpConer->__Start();
		self->Start();
		});
}
#if 0
void HttpServer::handler_accept(std::shared_ptr<HttpConnect> httpConer, const boost::system::error_code& ec)
{
}
#endif // 0


