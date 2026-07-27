#include "service/UserService.h"
void UserService::createUser(const std::string& username, const std::string& password, const std::string& email){
    m_userRepository.addUser(username, password, email);
}
void UserService::deleteUser(const int&id){
    m_userRepository.removeUser(id);
}   
bool UserService::loginUser(const int& id, const std::string& password)const {
    if(m_userRepository.getUser(id).getPassword()==password)
    {
        return true;
    }
    else
    {
        
        return false;
    }

}
bool UserService::loginUserByEmail(const std::string& email, const std::string& password)const {
    for(int i=0;i<m_userRepository.m_users.size();i++)
    {
        if(m_userRepository.m_users[i].getEmail() == email && m_userRepository.m_users[i].getPassword() == password)
        {
            return true;
        }
    }
    
    return false;
}
bool UserService::logoutUser()const{
    return true;
}
