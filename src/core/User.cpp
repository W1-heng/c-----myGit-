#include "core/User.h"

User::User(const std::string& username,const std::string& password,const int& id,const std::string& email)
: m_username(username), m_password(password), m_id(id), m_email(email) {}

User::~User() {}
int User::getId() const{
    return m_id;
}
std::string User::getUsername() const
{
    return m_username;
}
std::string User::getEmail()const
{
    return m_email;
}
std::string User::getPassword() const
{
    return m_password;
}
