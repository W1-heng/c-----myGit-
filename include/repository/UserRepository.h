#pragma once
include <vector>
#include <string>
#include "core/User.h"
class UserRepository{
    public:
    void addUser(const std::string& username,const std::string& password,const std::string& email);
    void removeUser(const int&id);
    void updateUserName(const std::string& username);
    void updateUserPassword(const std::string& password);
    void updateUserEmail(const std::string& email);
    const User& getUser(const int& id) const;
    

    private:
    std::vector<User> m_users;
    static int m_nextId;

}