#include "Gradebook.h"
#include <iostream>

Gradebook::Gradebook(std::string course) : courseName(course) {}

void Gradebook::addStudent(const Student& student) {
    studentList.push_back(student);
}

void Gradebook::displayClassReport() const {
    std::cout << "\n========================================" << std::endl;
    std::cout << " GRADEBOOK REPORT: " << courseName << std::endl;
    std::cout << "========================================" << std::endl;

    if (studentList.empty()) {
        std::cout << "No students enrolled." << std::endl;
    }
    else {
        // Iterate through the aggregated list of students
        for (const auto& student : studentList) {
            student.printStudentDetails();
        }
    }
    std::cout << "========================================" << std::endl;
}
