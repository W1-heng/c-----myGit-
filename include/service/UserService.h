#pragma once
#include <string>
class UserService {
    public:
    void createUser(const std::string& username, const std::string& password, const std::string& email);
    void deleteUser(const int&id);
    bool loginUser(const int& id, const std::string& password) const;
    bool loginUserByEmail(const std::string& email, const std::string& password)const;
    bool logoutUser()const;

    private:
    UserRepository m_userRepository;
};