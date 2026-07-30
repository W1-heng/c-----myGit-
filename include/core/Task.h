#pragma once
#include <string>
#include "common/Type.h"
class Task {
    public:
    Task(const int& id,
        const int& userId,
        const std::string& name,
        const std::string& description
    );
    
    const int getId()const;
    const std::string getName() const;
    const std::string getDescription() const;
    const Status getStatus() const;
    const Priority getPriority() const;
    const TimePoint getCreatedAt() const;
    const TimePoint getExecutedAt() const;
    const void setName(const std::string& name);
    const void setDescription(const std::string& description);
    const void setStatus(const Status& status);
    const void setPriority(const Priority& priority);
    const void setExecutedAt(const TimePoint& executedAt);
    
    private:
    int m_id;
    int m_userId;
    std::string m_name;
    std::string m_description;
    enum class Status {
        CREATED,
    WAITING,
    RUNNING,
    SUCCESS,
    FAILED,
    CANCELLED
    }m_status;
    enum class Priority {
        LOW,
        MEDIUM,
        HIGH
    }m_priority;
    TimePoint m_createdAt;
    TimePoint m_executedAt;


};