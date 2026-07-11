#pragma once
#include "UserException.h"
class NoUserNameException:public UserException {
    public:
    explicit NoUserNameException(const std::string&message="No username provided"):UserException(message){}
    const char* what()const noexcept override{
        return UserException::what();
    }   
};