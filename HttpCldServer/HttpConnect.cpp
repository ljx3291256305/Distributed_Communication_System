#include "HttpConnect.h"
#include <iostream>
#include <functional>
#include "boost/beast/core/buffers_to_string.hpp"
#include <boost/beast/http.hpp>
#include <boost/asio.hpp>
#include <string>
#include "LogicSystem.h"
#include "ParseTool.h"
#include "ServCore.h"
HttpConnect::HttpConnect(boost::asio::io_context& ioc)
	:ioc_(ioc), socket_(ioc), buffer_()
{
}

HttpConnect::~HttpConnect()
{
	std::cout << "( HttpConnect Relieve ) ~HttpConnect" << std::endl;
}

http::response<http::string_body>& HttpConnect::get_response()
{
	// TODO: 在此处插入 return 语句
	return res_;
}

http::request<http::string_body>& HttpConnect::get_request()
{
	// TODO: 在此处插入 return 语句
	return req_;
}

boost::asio::ip::tcp::socket& HttpConnect::get_socket()
{
	// TODO: 在此处插入 return 语句
	return socket_;
}

void HttpConnect::__Start()
{
	do_read();
}

void HttpConnect::do_read()
{
	try
	{
		std::shared_ptr<HttpConnect> self = shared_from_this();
		http::async_read(socket_, buffer_, req_,
			std::bind(&HttpConnect::on_read, this, self, std::placeholders::_1, std::placeholders::_2));
	}
	catch (const std::exception& e)
	{
		std::cout << " { HttpConnect Exception } Read Exception: " << e.what() << std::endl;
	}
	
	
}

void HttpConnect::do_send()
{
	try
	{
		res_.version(req_.version());
		res_.content_length(res_.body().size());
		std::shared_ptr<HttpConnect> self = shared_from_this();
		http::async_write(socket_, res_,
			std::bind(&HttpConnect::on_send, this, self, std::placeholders::_1, std::placeholders::_2));
	}
	catch (const std::exception&e)
	{
		std::cout << " { HttpConnect Exception } do_send: " << e.what() << std::endl;
	}
}

void HttpConnect::on_read(std::shared_ptr<HttpConnect> self, boost::system::error_code ec, std::size_t bytes_transferred)
{
	res_.version(req_.version());
	res_.keep_alive(false);
	if(ec)
	{
		std::cout << " < HttpConnect Error > on_read: " << ec.message() << std::endl;
		/*服务策略*/
		self->do_send();
		return;
	}
	std::cout << "[ HttpConnect Notify ] on_read target: " << req_.target()<< std::endl;
	std::cout << "[ HttpConnect Notify ] on_read bady:\n" << std::string(req_.body().data()) << std::endl;
	/*服务策略*/
	std::string tag = req_.target();
	std::string ServTag=ParseTool::extract_and_remove_first_level(tag);
	std::shared_ptr<ServCore> Server = LogicSystem::getInstance()->get_worker(ServTag);
	if (Server == nullptr) {
		Server = LogicSystem::getInstance()->get_worker("/Test");
		Server->do_task("/noServ", self);
		self->do_send();
		return;
	}
	Server->do_task(tag, self);
	self->do_send();
}

void HttpConnect::on_send(std::shared_ptr<HttpConnect> self, boost::system::error_code ec, std::size_t bytes_transferred)
{
	if (ec) {
		std::cout << " < HttpConnect Error > on_send: " << ec.message() << std::endl;
	}
	if (!self->socket_.is_open())return;
	self->socket_.shutdown(boost::asio::ip::tcp::socket::shutdown_send);
	self->socket_.close();
}
