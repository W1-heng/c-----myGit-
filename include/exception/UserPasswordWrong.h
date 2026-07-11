#pragma once
#include "UserException.h"
class UserPasswordWrong:public UserException {
    public:
    explicit UserPasswordWrong(const std::string&message="Wrong password"):UserException(message){}
    const char* what()const noexcept override{
        return UserException::what();
    }   
};