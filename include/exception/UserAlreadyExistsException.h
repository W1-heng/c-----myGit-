#pragma once
#include "exception/UserException.h"
class UserAlreadyExistsException:public UserException {
    public:
    explicit UserAlreadyExistsException(const std::string&message="User already exists"):UserException(message){}
    const char* what()const noexcept override{
        return UserException::what();
    }
};