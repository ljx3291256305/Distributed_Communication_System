#include "SeviceFactory.h"

void SeviceFactory::register_create_hander(std::string sevice, std::function<std::shared_ptr<ServiceCore>()> handler)
{
	if (service_create_handlers.count(sevice)) {
		std::cout << "[ SeviceFactory Notify ] register_create_hander : " << sevice <<" Has Load" << std::endl;
		return;
	}
	service_create_handlers[sevice] = handler;
}

std::shared_ptr<ServiceCore> SeviceFactory::factory_product(std::string service)
{
	if (!service_create_handlers.count(service)) {
		std::cout << "< SeviceFactory Error > factory_product : Mod Not Load" << std::endl;
		return nullptr;
	}
	return service_create_handlers[service]();
}
