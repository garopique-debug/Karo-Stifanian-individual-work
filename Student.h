#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <vector>
#include <iostream>

class Student {
private:
    std::string name;
    int studentID;
    std::vector<double> grades;

public:
    // Constructor
    Student(std::string name, int id);

    // Feature: Add grades for each student
    void addGrade(double grade);

    // Feature: Calculate average
    double calculateAverage() const;

    // Feature: Identify if student passes (Assuming pass mark is 60.0)
    bool isPassing() const;

    // Feature: Show report card (Individual)
    void printStudentDetails() const;

    // Getter for Name (useful for the Gradebook)
    std::string getName() const;
};

#endif
