#include "repository/UserRepository.h"
#include "exception/UserAlreadyExistsException.h"
#include "exception/UserNotFoundException.h"
int UserRepository::m_nextId =10000;//user的id初始值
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
        m_storage->save(m_users);//保存用户数据到存储中
    }
    else
    {
        throw UserAlreadyExistsException("User already exists");//当前用户已存在，抛出用户已存在异常
    }
}
void UserRepository::removeUser(const int&id)
{
   for(auto it = m_users.begin(); it != m_users.end(); ++it)
   {
     if(it->getId() == id)
     {
         m_users.erase(it);
         m_storage->save(m_users);//保存用户数据到存储中
         return;
     }
   }
   {
         if(m_users[i].getId() == id)
          {
                m_users.erase(m_users.begin()+i); 
                m_storage->save(m_users);
                break;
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
    m_storage->save(m_users);
 
}
void UserRepository::updateUserPassword(const std::string& password)
{
    m_users[id].m_password = password;
    m_storage->save(m_users);
}
void UserRepository::updateUserEmail(const std::string& email)
{
    m_users[id].m_email = email;
    m_storage->save(m_users);
}
const User& UserRepository::getUser(const int & id) const
{
    for(int i=0;i<m_users.size();i++)
    {
        if(m_users[i].getId() == id)
        {
            return m_users[i];
        }
    }
    throw UserNotFoundException("User not found");//当前用户已被删除，或不存在，抛出用户未找到异常
}