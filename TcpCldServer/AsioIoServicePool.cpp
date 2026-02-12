#include "AsioIoServicePool.h"

AsioIoServicePool::AsioIoServicePool(std::size_t size):
	_ioServiceVec(size), _ioWorks(size), _nextIoService(0)
{
	for (int i = 0; i < size; i++) {
		
		_ioWorks[i] = std::make_unique<Work>(_ioServiceVec[i].get_executor());
	}
	for (std::size_t i = 0; i < _ioServiceVec.size(); i++) {
		_threads.emplace_back([this, i]() {
			_ioServiceVec[i].run();
			});
	}
}

AsioIoServicePool::~AsioIoServicePool()
{
	Stop();
	std::cout << "AsioIoServicePool 结束" << std::endl;
}

boost::asio::io_context& AsioIoServicePool::GetIoService()
{
	auto& service = _ioServiceVec[_nextIoService];
	std::unique_lock<std::mutex>lock(next_mux);
	_nextIoService = (_nextIoService + 1) % _ioServiceVec.size();
	lock.unlock();
	return service;

}

void AsioIoServicePool::Stop()
{
	for(auto& work:_ioWorks) {
		work.reset();
	}
	for(auto & thread:_threads) {
		if(thread.joinable()) {
			thread.join();
		}
	}
}
