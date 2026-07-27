#pragma once
#include <string>
#include "exception/BaseException.h"
class FileOpenException:public BaseException {
    public:
    explicit FileOpenException(const std::string& message):BaseException(message) {}
    const char *what()const noexcept override{
        return BaseException::what();
    }
};