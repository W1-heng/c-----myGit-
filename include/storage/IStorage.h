#pragma once
#include <string>
class IStorage {
    public:
    virtual void save()=0;
    virtual void load()=0;
    virtual ~IStorage()=0;
};
//抽象storage，只定义保存和加载两个接口，负责对接repository层，具体的存储方式由派生类实现