#include <iostream>
#include <vector>
#include "student.h"

int main() {
    std::vector<Student> database;
    int choice;

    do {
        std::cout << "\n===============================\n";
        std::cout << "   STUDENT MANAGEMENT SYSTEM   \n";
        std::cout << "===============================\n";
        std::cout << "1. Add Student\n";
        std::cout << "2. Display All Students\n";
        std::cout << "3. Search Student by ID\n";
        std::cout << "4. Update Student Information\n";
        std::cout << "5. Delete a Student\n";
        std::cout << "6. Exit Program\n";
        std::cout << "Enter your choice (1-6): ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                addStudent(database);
                break;
            case 2:
                displayStudents(database);
                break;
            case 3:
                searchStudent(database);
                break;
            case 4:
                updateStudent(database);
                break;
            case 5:
                deleteStudent(database);
                break;
            case 6:
                std::cout << "\nExiting program. Goodbye!\n";
                break;
            default:
                std::cout << "\nInvalid choice! Please select between 1 and 6.\n";
        }
    } while (choice != 6);

    return 0;
}
