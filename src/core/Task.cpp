#include "Task.h"

Task::Task(const int& id,
    const int& userId,
    const std::string& name,
    const std::string& description
)
: m_id(id), m_userId(userId), m_name(name), m_description(description), m_status(Status::CREATED), m_priority(Priority::MEDIUM) {
    m_createdAt = std::chrono::system_clock::now();
}
Task:: const int getId()const{
    return m_id;
}
Task::const std::string getName() const {
    return m_name;
}
Task::const std::string getDescription() const {
    return m_description;
}
Task::const Status getStatus() const {
    return m_status;
}
Task::const Priority getPriority() const {
    return m_priority;
}
Task::const TimePoint getCreatedAt() const {
    return m_createdAt;
}
Task::const TimePoint getExecutedAt() const {
    return m_executedAt;
}
Task::const void setName(const std::string& name) {
    m_name = name;
}
Task::const void setDescription(const std::string& description) {
    m_description = description;
}
Task::const void setStatus(const Status& status) {
    m_status = status;
}
Task::const void setPriority(const Priority& priority) {
    m_priority = priority;
}
Task::const void setExecutedAt(const TimePoint& executedAt) {
    m_executedAt = executedAt;
}
