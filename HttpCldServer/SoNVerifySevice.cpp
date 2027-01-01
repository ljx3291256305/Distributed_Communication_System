#include "SoNVerifySevice.h"
#include <memory>
SoNVerifySevice::SoNVerifySevice()
{
	reg_task("/Verify",[this](std::shared_ptr<HttpConnect> cli) {
        return SecretVerify(cli);
        });
}
