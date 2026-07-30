#include "TaskException.h"
class TaskNotFoundException : public TaskException {
    public:
    explicit TaskNotFoundException(const std::string& message="Task not found") : TaskException(message) {}
    const char* what() const noexcept override {
        return TaskException::what();
    }
};