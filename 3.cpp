#include "student.h"
#include <iostream>

// D. Implement the Functions

// Function to add a new student
void addStudent(std::vector<Student>& students) {
    Student newStudent;
    std::cout << "\nEnter Student ID: ";
    std::cin >> newStudent.id;
    std::cin.ignore(); // Clear newline buffer

    std::cout << "Enter Name: ";
    std::getline(std::cin, newStudent.name);

    std::cout << "Enter Age: ";
    std::cin >> newStudent.age;
    std::cin.ignore();

    std::cout << "Enter Course: ";
    std::getline(std::cin, newStudent.course);

    students.push_back(newStudent);
    std::cout << "Student added successfully!\n";
}

// Function to display all students
void displayStudents(const std::vector<Student>& students) {
    if (students.empty()) {
        std::cout << "\nNo student records available.\n";
        return;
    }

    std::cout << "\n--- Student List ---\n";
    for (const auto& student : students) {
        std::cout << "ID: " << student.id 
                  << " | Name: " << student.name 
                  << " | Age: " << student.age 
                  << " | Course: " << student.course << "\n";
    }
}

// Function to search for a student by ID
void searchStudent(const std::vector<Student>& students) {
    int searchId;
    std::cout << "\nEnter Student ID to search: ";
    std::cin >> searchId;

    for (const auto& student : students) {
        if (student.id == searchId) {
            std::cout << "\nStudent Found:\n";
            std::cout << "ID: " << student.id << "\n"
                      << "Name: " << student.name << "\n"
                      << "Age: " << student.age << "\n"
                      << "Course: " << student.course << "\n";
            return;
        }
    }
    std::cout << "Student with ID " << searchId << " not found.\n";
}

// Function to update a student's information
void updateStudent(std::vector<Student>& students) {
    int searchId;
    std::cout << "\nEnter Student ID to update: ";
    std::cin >> searchId;

    for (auto& student : students) {
        if (student.id == searchId) {
            std::cout << "Student found! Enter new details.\n";
            std::cin.ignore();
            
            std::cout << "Enter New Name: ";
            std::getline(std::cin, student.name);

            std::cout << "Enter New Age: ";
            std::cin >> student.age;
            std::cin.ignore();

            std::cout << "Enter New Course: ";
            std::getline(std::cin, student.course);

            std::cout << "Student information updated successfully!\n";
            return;
        }
    }
    std::cout << "Student with ID " << searchId << " not found.\n";
}

// Function to delete a student from the vector
void deleteStudent(std::vector<Student>& students) {
    int searchId;
    std::cout << "\nEnter Student ID to delete: ";
    std::cin >> searchId;

    for (auto it = students.begin(); it != students.end(); ++it) {
        if (it->id == searchId) {
            students.erase(it);
            std::cout << "Student record deleted successfully.\n";
            return;
        }
    }
    std::cout << "Student with ID " << searchId << " not found.\n";
}
