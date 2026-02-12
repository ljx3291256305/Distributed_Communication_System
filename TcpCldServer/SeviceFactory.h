#pragma once
#include "Global.h"
#include "ServiceCore.h"
#include "Singleton.h"

#define REGISTER_CLASS(className) \
 class className##Registrar { \
 public: \
     className##Registrar() { \
         SeviceFactory::getInstance()->register_create_hander(#className, [](){\
            std::shared_ptr<ServiceCore>ret=std::make_shared<className>();\
            return ret;\
         }); \
     } \
 }; \
 static className##Registrar g_##className##Registrar;

class SeviceFactory:public Singleton<SeviceFactory>
{
    
public:
	void register_create_hander(std::string sevice, std::function<std::shared_ptr<ServiceCore>()> handler);

	std::shared_ptr<ServiceCore>factory_product(std::string service);
private:
	std::map<std::string, std::function<std::shared_ptr<ServiceCore>()>>service_create_handlers;
};



