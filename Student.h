#pragma once
#include "User.h" // Import the parent

public ref class Student : public User {
public:
    // Unique Attributes for Student (from Diagram)
    String^ StudentID; // Might be same as UserID
    String^ ProgrammeID;
    double GPA;
    DateTime DateOfBirth;
    int YearLevel;

    // Constructor
    Student(String^ id, String^ fName, String^ lName, String^ pass)
        : User(id, fName, lName, pass, "Student") // Call Parent Constructor
    {
        GPA = 0.0;
        StudentID = id;
    }

    // Methods specific to Student (from Diagram)
    void RegisterCourse(String^ courseCode) {
        // Logic to add course to a list
    }

    double CalculateGPA() {
        // Logic to loop through grades and return average
        return this->GPA;
    }
}; #pragma once
