#pragma once
#include "BaseException.h"
class UserException:public BaseException {
    public:
    explicit UserException(const std::string&message):BaseException(message){}
    const char* what()const noexcept override{
        return BaseException::what();
    }
};