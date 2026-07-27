#pragma once
include <vector>
#include <string>
#include "core/User.h"
#include <memory>
#include "storage/IStorage.h"
class UserRepository{
    public:
    UserRepository(std::shared_ptr<IStorage> storage):m_storage(storage){
        m_users = m_storage->load();
    }
    void addUser(const std::string& username,const std::string& password,const std::string& email);
    void removeUser(const int&id);
    void updateUserName(const std::string& username);
    void updateUserPassword(const std::string& password);
    void updateUserEmail(const std::string& email);
    const User& getUser(const int&id) const;
    

    private:
    std::vector<User> m_users;
    static int m_nextId;
    std::shared_ptr<IStorage> m_storage;
};