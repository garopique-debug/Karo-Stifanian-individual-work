#include "Student.h"
#include <numeric> // for std::accumulate
#include <iomanip> // for std::setprecision

// Constructor implementation
Student::Student(std::string n, int id) : name(n), studentID(id) {}

// Add a grade to the list
void Student::addGrade(double grade) {
    if (grade >= 0.0 && grade <= 100.0) {
        grades.push_back(grade);
    }
    else {
        std::cout << "Invalid grade. Please enter 0-100." << std::endl;
    }
}

// Calculate the average of all grades
double Student::calculateAverage() const {
    if (grades.empty()) return 0.0;

    double sum = std::accumulate(grades.begin(), grades.end(), 0.0);
    return sum / grades.size();
}

// Check if average is >= 60.0
bool Student::isPassing() const {
    return calculateAverage() >= 60.0;
}

// Print individual report
void Student::printStudentDetails() const {
    double avg = calculateAverage();
    std::cout << "-----------------------------" << std::endl;
    std::cout << "Student: " << name << " (ID: " << studentID << ")" << std::endl;
    std::cout << "Average: " << std::fixed << std::setprecision(2) << avg << std::endl;

    if (isPassing()) {
        std::cout << "Status:  [ PASS ]" << std::endl;
    }
    else {
        std::cout << "Status:  [ FAIL ]" << std::endl;
    }
    std::cout << "-----------------------------" << std::endl;
}

std::string Student::getName() const {
    return name;
}
