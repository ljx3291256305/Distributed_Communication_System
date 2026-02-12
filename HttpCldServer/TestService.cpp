#include "TestService.h"

TestService::TestService()
{
    test_work();
}

void TestService::test_work()
{
    reg_task("/test", [this](std::shared_ptr<HttpConnect> cli) {
        return SigTest(cli);
        });
    reg_task("/noServ", [this](std::shared_ptr<HttpConnect>cli) {
		return NoServTest(cli);
        });
}

int TestService::NoServTest(std::shared_ptr<HttpConnect> cli)
{
    cli->get_response().result(http::status::not_found);
    cli->get_response().keep_alive(false);
    Json::Value res;
    res["ERR"] = 1;
    res["EERMSG"] = "404 Not Found - Test Service";
	cli->get_request().body() = res.toStyledString();
    return true;
}

int TestService::SigTest(std::shared_ptr<HttpConnect> cli)
{
    cli->get_response().result(http::status::ok);
    cli->get_response().keep_alive(false);
	Json::Value res;
	res["ERR"] = 0;
	res["MSG"] = "This is a Test Service Response!";
	cli->get_response().body() = res.toStyledString();
    return true;
}
