#include "storage/FileStorage.h"

void FileStorage::save(const std::vector<User>& users) {
    std::ofstream file("users.txt",std::ios::out|std::ios::trunc);
    if(file.is_open()){
        for(const auto& user: users) {
            file << user.getId() <<' ' << user.getUsername() << ' ' << user.getPassword() << ' ' << user.getEmail() << std::endl;
        }
        file.close();
    } else {
        throw FileOpenException("Failed to open file for writing");
    }
}

std::vector<User> FileStorage::load() {
    std::vector<User> users;
    std::ifstream file("users.txt",std::ios::in);
    if(file.is_open()){
        int id;
        std::string username, password, email;
        while(file >> id >> username >> password >> email) {
            users.emplace_back(username, password, id, email);
        }//emplace_back()函数用于在容器的末尾构造一个新的元素，避免了不必要的拷贝和移动操作，提高了性能。适用于本身没有对象，只有构造参数。
        file.close();
    } else {
        throw FileOpenException("Failed to open file for reading");
    }
    return users;
}

FileStorage::~FileStorage() {
    // Destructor implementation
}