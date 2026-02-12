#pragma once
#include "boost/beast.hpp"
#include "boost/asio.hpp"
#include <vector>
#include <memory>
#include "Singleton.h"
#include <thread>
#include <atomic>
class SelfThread
{
public:
	SelfThread() { io = std::make_shared<IoService>(); work_guard = std::make_unique<Work>(io->get_executor()); }
	using IoService = boost::asio::io_context;
	using Work = boost::asio::executor_work_guard<IoService::executor_type>;
	using Workptr = std::unique_ptr<boost::asio::executor_work_guard<IoService::executor_type>>;
private:
	std::shared_ptr<IoService> io;
	Workptr work_guard;
	std::thread th;
	std::atomic<bool>run_status{ false };

};
class AsioIoServicePool
{
	//friend class Singleton<AsioIoServicePool>;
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
	std::mutex next_mux;
	std::vector<IoService>_ioServiceVec;
	std::vector<Workptr>_ioWorks;
	std::vector<std::thread>_threads;
	std::size_t _nextIoService;

};

