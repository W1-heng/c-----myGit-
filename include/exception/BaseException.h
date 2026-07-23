#pragma once
#include <exception>
#include<string>

class BaseException:public std::exception {
    public:
     explicit BaseException(const std::string& message):m_message(message){}
     
    const char* what()const noexcept override{
        return m_message.c_str();
    }

    private:
    std::string m_message;//错误信息在存在父类之中，派生类通过what()函数获取错误信息
};