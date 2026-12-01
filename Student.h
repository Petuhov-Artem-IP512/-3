#pragma once
class Course; // forward declaration
#include <string>
#include <vector>

class Student {
    std::string name_;
    std::vector<Course*> courses_; // агрегация
public:
    explicit Student(const std::string& name);
    void enroll(Course* c);
    const std::string& getName() const;
    const std::vector<Course*>& getCourses() const;
    ~Student() = default; // курсы НЕ удаляем
};