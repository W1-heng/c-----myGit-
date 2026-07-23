#include "repository/UserRepository.h"
int UserRepository::m_nextId =10000000;//id初始值
void UserRepository::addUser(const std::string& username,const std::string& password,const std::string& email)
{
    bool isExist =false;
    for(int i=0;i<m_users.size();i++)
    {
        if(m_users[i].getUsername() == username)
        {
            isExist = true;
            break;
        }
    }
    
    if(!isExist)
    {
        User NewUser(username,password,m_nextId++,email);
        m_users.push_back(NewUser);
    }
    else
    {
        throw UserAlreadyExistsException("User already exists");//当前用户已存在，抛出用户已存在异常
    }
}
void UserRepository::removeUser(const int&id)
{
   for(int i=0;i<m_users.size();i++)
   {
         if(m_users[i].getId() == id)
          {
                m_users.erase(m_users.begin()+i,1); //将用户标记为不存在
scm-history-item:d%3A%5CMinGW%5Cc%2B%2B%E9%A1%B9%E7%9B%AE%28myGit%29?%7B%22repositoryId%22%3A%22scm0%22%2C%22historyItemId%22%3A%224212cee8d00f8fc4dd0f13a8d90900965c91b839%22%2C%22historyItemDisplayId%22%3A%224212cee%22%7D                break
          }
     }
     
   }
    else 
    {
        throw UserNotFoundException("User not found");//当前用户已被删除，或不存在，抛出用户未找到异常
    }
}
void UserRepository::updateUserName(const std::string& username)
{
    m_users[id].m_username = username;
 
}
void UserRepository::updateUserPassword(const std::string& password)
{
    m_users[id].m_password = password;
}
void UserRepository::updateUserEmail(const std::string& email)
{
    m_users[id].m_email = email;
}
const User& UserRepository::getUser(const int& id) const
{
    return m_users[id];
}