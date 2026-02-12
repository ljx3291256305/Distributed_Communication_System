#include "TcpServer.h"
#include "TcpConnect.h"
#include "AsioIoServicePool.h"
TcpServer::TcpServer(boost::asio::io_context& ioc, int port)
	:ioc(ioc),port(port),CoreServer(ioc,boost::asio::ip::tcp::endpoint(tcp::v4(),port))
{
	io_pool = std::make_shared<AsioIoServicePool>();
}

void TcpServer::Start()
{
	boost::asio::io_context& get_io = io_pool->GetIoService();
	std::shared_ptr<TcpConnect> Client = std::make_shared<TcpConnect>(get_io);
	auto self = shared_from_this();
	CoreServer.async_accept(Client->get_socket(), [self, Client](boost::system::error_code err) {
		if (err) {
			self->Start();
			return;
		} 
		Client->__Start();
		self->Start();
		});
}

TcpServer::~TcpServer()
{
}

void TcpServer::_HandlerAccpet()
{
}

