#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <vector>

// B. Define a Student Structure
struct Student {
    int id;
    std::string name;
    int age;
    std::string course;
};

// C. Declare the Following Functions
void addStudent(std::vector<Student>& students);
void displayStudents(const std::vector<Student>& students);
void searchStudent(const std::vector<Student>& students);
void updateStudent(std::vector<Student>& students);
void deleteStudent(std::vector<Student>& students);

#endif
