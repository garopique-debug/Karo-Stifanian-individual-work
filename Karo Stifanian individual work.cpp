#include <iostream>
#include "Student.h""
#include "Gradebook.h"

int main() {
    // 1. Create the Gradebook (The container)
    Gradebook myGradebook("CS101: Intro to C++");

    // 2. Create Students
    Student s1("Alice Smith", 101);
    Student s2("Bob Jones", 102);
    Student s3("Charlie Brown", 103);

    // 3. Add grades (Features: Add grades, calculate average implicitly)
    // Alice does well
    s1.addGrade(85.5);
    s1.addGrade(92.0);
    s1.addGrade(88.0);

    // Bob struggles
    s2.addGrade(45.0);
    s2.addGrade(55.5);
    s2.addGrade(50.0);

    // Charlie is average
    s3.addGrade(70.0);
    s3.addGrade(65.0);
    s3.addGrade(72.5);

    // 4. Add Students to Gradebook (Feature: Aggregation)
    myGradebook.addStudent(s1);
    myGradebook.addStudent(s2);
    myGradebook.addStudent(s3);

    // 5. Generate Output (Feature: Show report card / Pass or Fail)
    myGradebook.displayClassReport();

    return 0;
}


