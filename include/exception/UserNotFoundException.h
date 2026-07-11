#pragma once
#include "UserException.h"
class UserNotFoundException:public UserException {
    public:
    explicit UserNotFoundException(const std::string&message="User not found"):UserException(message){}
    const char* what()const noexcept override{
        return UserException::what();
    }   
};