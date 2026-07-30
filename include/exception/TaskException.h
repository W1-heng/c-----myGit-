#include "BaseException.h"
class TaskException : public BaseException {
    public:
    explicit TaskException(const std::string& message) : BaseException(message) {}
    const char* what() const noexcept override {
        return BaseException::what();
    }
};