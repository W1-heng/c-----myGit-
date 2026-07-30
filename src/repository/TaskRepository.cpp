#include "TaskRepository.h"
#include "exception/TaskNotFoundException.h"
int TaskRepository::m_nextId =10000;//task的id初始值
 TaskRepository::void addTask(const int& userId, const std::string& name, const std::string& description) {
     Task task(m_nextId++, userId, name, description);
    tasks.push_back(task);
 }
 void TaskRespository:: removeTask(const int& taskId) {
    for (auto it = tasks.begin(); it != tasks.end(); ++it) {
        if (it->getId() == taskId) {
            tasks.erase(it);
            
            return;
        }
    }
    throw TaskNotFoundException();
 }
void TaskRespository::updateTaskName(const int& taskId, const std::string& newName) {
    
    for (auto& task : tasks) {
        if (task.getId() == taskId) {
            task.setName(newName);
            return;

        }
    }
    throw TaskNotFoundException();
}
 void TaskRepository::updateTaskDescription(const int& taskId, const std::string& newDescription){
    for (auto& task : tasks) {
        if (task.getId() == taskId) {
            task.setDescription(newDescription);
            return;
        }
    }
    throw TaskNotFoundException();
}
 void TaskRepository::updateTaskStatus(const int& taskId, const Task::Status& newStatus) {
    for (auto& task : tasks) {
        if (task.getId() == taskId) {
            task.setStatus(newStatus);
            return;
        }
    }

}
 void TaskRepository::updateTaskPriority(const int& taskId, const Task::Priority& newPriority) {
    for (auto& task : tasks) {
        if (task.getId() == taskId) {
            task.setPriority(newPriority);
            return;
        }
    }
}
 void TaskRepository::updateTaskExecutedAt(const int& taskId, const Task::TimePoint& newExecutedAt) {
    for (auto& task : tasks) {
        if (task.getId() == taskId) {
            task.setExecutedAt(newExecutedAt);
            return;
        }
    }
    throw TaskNotFoundException();
}
 const Task& TaskRepository::getTask(const int& taskId) const {
    for (const auto& task : tasks) {
        if (task.getId() == taskId) {
            return task;
        }
    }
    throw TaskNotFoundException();
}
 const std::vector<Task>& TaskRepository::getAllTasks(const int& userId) const {
    static std::vector<Task> userTasks;
    userTasks.clear();
    for (const auto& task : tasks) {
        if (task.getUserId() == userId) {
            userTasks.push_back(task);
        }
    }
    if(userTasks.empty()){
        cout<<"Have no task"<<endl;
    }
    else return userTasks;
}
