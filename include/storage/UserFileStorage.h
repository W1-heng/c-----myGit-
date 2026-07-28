#pragma once
#include "storage/IStorage.h"
#include "core/User.h"
#include <vector>
#include <string>
#include <fstream>
class FileStorage:public IStorage {
    public:
    void save(const std::vector<User>& users) override;
    std::vector<User> load() override;
    ~FileStorage() override;
};