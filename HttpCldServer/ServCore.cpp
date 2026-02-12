#include "ServCore.h"

ServCore::ServCore()
{
}

void ServCore::reg_task(std::string url, std::function<int(std::shared_ptr<HttpConnect>http_user)>func)
{
	task.insert({ url,func });
}

int ServCore::do_task(std::string url, std::shared_ptr<HttpConnect>http_user)
{
	if (task.count(url))return task[url](http_user);
	std::cout << "< ServCore Err > do_task:Not The Function" << std::endl;
}

ServCore::~ServCore()
{
}
