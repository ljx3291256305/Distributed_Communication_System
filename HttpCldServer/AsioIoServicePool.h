#pragma once
#include "boost/beast.hpp"
#include "boost/asio.hpp"
#include <vector>
#include <memory>
#include "Singleton.h"
#include <thread>
class AsioIoServicePool :public Singleton<AsioIoServicePool>
{
	friend class Singleton<AsioIoServicePool>;
public:
	using IoService = boost::asio::io_context;
	using Work = boost::asio::executor_work_guard<IoService::executor_type>;
	using Workptr = std::unique_ptr<boost::asio::executor_work_guard<IoService::executor_type>>;
	~AsioIoServicePool();
	AsioIoServicePool(const AsioIoServicePool&) = delete;
	AsioIoServicePool& operator=(const AsioIoServicePool&) = delete;
	boost::asio::io_context& GetIoService();
	void Stop();
	
	AsioIoServicePool(std::size_t size = std::thread::hardware_concurrency());
private:
	
	std::vector<IoService>_ioServiceVec;
	std::vector<Workptr>_ioWorks;
	std::vector<std::thread>_threads;
	std::size_t _nextIoService;

};

