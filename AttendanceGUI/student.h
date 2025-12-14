#pragma once

template <class T>
class Student {
private:
    T name;
    T status;

public:
    Student() {}

    Student(T name, T status) {
        this->name = name;
        this->status = status;
    }

    void setName(T name) {
        this->name = name;
    }

    void setStatus(T status) {
        this->status = status;
    }

    T getName() const {
        return name;
    }

    T getStatus() const {
        return status;
    }
};
