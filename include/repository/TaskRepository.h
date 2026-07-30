#pragma once
#include <vector>
#include <string>
#include "Task.h"
class TaskRepository {
    public:
    void addTask(const int& userId, const std::string& name, const std::string& description) ;
    void removeTask(const int& taskId);
    void updateTaskName(const int& taskId, const std::string& newName);
    void updateTaskDescription(const int& taskId, const std::string& newDescription);
    void updateTaskStatus(const int& taskId, const Task::Status& newStatus);
    void updateTaskPriority(const int& taskId, const Task::Priority& newPriority);
    void updateTaskExecutedAt(const int& taskId, const Task::TimePoint& newExecutedAt);
    const Task& getTask(const int& taskId) const;
    const std::vector<Task>& getAllTasks(const int& userId) const;

        
    




    private:
    std::vector<Task> tasks;
    static int m_nextId;
};
