#pragma once
#include <string>

class User {
    public: 
    User(const std::string& username,const std::string& password,const int& id,const std::string& email);
    int getId() const;
    std::string getUsername() const;
    std::string getEmail() const;
    std::string getPassword() const;
    ~User();
    

    private:
    std::string m_username;
    std::string m_password;
    int m_id;
    std::string m_email;
    
};

