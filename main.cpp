#include <iostream>
#include "Professor.h"
#include "Course.h"
#include "Student.h"

int main() {
    Professor p1("Ivanov");
    Professor p2("Petrov");

    Course c1("C++ Programming", &p1);
    Course c2("Algorithms", &p2);

    c1.addTopic("Pointers");
    c1.addTopic("Rule of Three");
    c1.addTopic("Composition and Aggregation");

    c2.addTopic("Sorting");
    c2.addTopic("Search Trees");

    Student s1("Artem");
    s1.enroll(&c1);
    s1.enroll(&c2);
    s1.enroll(&c1); // дубликат не добавится

    std::cout << "Professors and courses:\n";
    std::cout << p1.getName() << " -> " << c1.getName()
              << " (topics: " << c1.getTopics().size() << ")\n";
    std::cout << p2.getName() << " -> " << c2.getName()
              << " (topics: " << c2.getTopics().size() << ")\n";

    std::cout << "\nStudent: " << s1.getName() << "\nEnrolled courses ("
              << s1.getCourses().size() << "):\n";
    for (const Course* c : s1.getCourses()) {
        std::cout << "- " << c->getName() << "\n";
    }

    return 0;
}