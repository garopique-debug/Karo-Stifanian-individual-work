#ifndef GRADEBOOK_H
#define GRADEBOOK_H

#include <string>
#include <vector>
#include "Student.h"" // Include Student header from the other folder

class Gradebook {
private:
    std::string courseName;
    // Feature: Aggregation (Gradebook manages multiple students)
    std::vector<Student> studentList;

public:
    Gradebook(std::string course);

    // Add a student to the roster
    void addStudent(const Student& student);

    // Feature: Show report card (Class-wide)
    void displayClassReport() const;
};

#endif

