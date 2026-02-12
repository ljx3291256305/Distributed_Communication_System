#pragma once
#include <memory>
#include "boost/beast.hpp"
#include "boost/asio.hpp"
namespace http = boost::beast::http;
class HttpConnect :public std::enable_shared_from_this<HttpConnect>
{
public:
	HttpConnect(boost::asio::io_context& ioc);
	~HttpConnect();
	http::response<http::string_body> & get_response();
	http::request<http::string_body> & get_request();

private:
	boost:: asio::ip::tcp::socket socket_;
	boost::asio::io_context& ioc_;
	boost::beast::flat_buffer buffer_;
	http::request<http::string_body> req_;
	http::response<http::string_body> res_;
public:
	boost::asio::ip::tcp::socket& get_socket();
	void __Start();
private:
	void do_read();
	void do_send();
	void on_read(std::shared_ptr<HttpConnect> self, boost::system::error_code ec, std::size_t bytes_transferred);
	void on_send(std::shared_ptr<HttpConnect> self, boost::system::error_code ec, std::size_t bytes_transferred);

};

