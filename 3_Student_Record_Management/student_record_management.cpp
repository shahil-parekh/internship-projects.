/*
    Project 3: Student Record Management System
    Description: A console-based application to add, view, search, and
                 delete student records, with automatic percentage
                 calculation. Records are saved to a text file.
    Concepts Used: Structures, arrays, functions, loops, file handling
*/

#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

const int MAX_STUDENTS = 100;
const int NUM_SUBJECTS = 5;
const char* FILE_NAME = "students.txt";

struct Student {
    int rollNumber;
    char name[50];
    float marks[NUM_SUBJECTS];
    float total;
    float percentage;
};

Student students[MAX_STUDENTS];
int studentCount = 0;

// Calculate total and percentage for a student
void calculateResult(Student &s) {
    s.total = 0;
    for (int i = 0; i < NUM_SUBJECTS; i++) {
        s.total += s.marks[i];
    }
    s.percentage = (s.total / (NUM_SUBJECTS * 100)) * 100;
}

void loadStudents() {
    ifstream inFile(FILE_NAME);
    studentCount = 0;
    if (!inFile) return;

    while (inFile >> students[studentCount].rollNumber) {
        inFile.ignore();
        inFile.getline(students[studentCount].name, 50);
        for (int i = 0; i < NUM_SUBJECTS; i++) {
            inFile >> students[studentCount].marks[i];
        }
        calculateResult(students[studentCount]);
        studentCount++;
        if (studentCount >= MAX_STUDENTS) break;
    }
    inFile.close();
}

void saveStudents() {
    ofstream outFile(FILE_NAME);
    for (int i = 0; i < studentCount; i++) {
        outFile << students[i].rollNumber << "\n" << students[i].name << "\n";
        for (int j = 0; j < NUM_SUBJECTS; j++) {
            outFile << students[i].marks[j] << " ";
        }
        outFile << "\n";
    }
    outFile.close();
}

void addStudent() {
    if (studentCount >= MAX_STUDENTS) {
        cout << "Student list is full!\n";
        return;
    }

    Student s;
    cout << "Enter roll number: ";
    cin >> s.rollNumber;
    cin.ignore();
    cout << "Enter name: ";
    cin.getline(s.name, 50);

    for (int i = 0; i < NUM_SUBJECTS; i++) {
        cout << "Enter marks for subject " << i + 1 << " (out of 100): ";
        cin >> s.marks[i];
    }

    calculateResult(s);
    students[studentCount] = s;
    studentCount++;
    saveStudents();
    cout << "Student record added successfully!\n";
}

void viewStudents() {
    if (studentCount == 0) {
        cout << "No student records found.\n";
        return;
    }

    cout << "\n----- Student Records -----\n";
    for (int i = 0; i < studentCount; i++) {
        cout << "Roll No: " << students[i].rollNumber
             << " | Name: " << students[i].name
             << " | Total: " << students[i].total
             << " | Percentage: " << students[i].percentage << "%\n";
    }
}

void searchStudent() {
    int roll;
    cout << "Enter roll number to search: ";
    cin >> roll;

    for (int i = 0; i < studentCount; i++) {
        if (students[i].rollNumber == roll) {
            cout << "Found -> Name: " << students[i].name
                 << " | Total: " << students[i].total
                 << " | Percentage: " << students[i].percentage << "%\n";
            return;
        }
    }
    cout << "Student not found.\n";
}

void deleteStudent() {
    int roll;
    cout << "Enter roll number to delete: ";
    cin >> roll;

    int index = -1;
    for (int i = 0; i < studentCount; i++) {
        if (students[i].rollNumber == roll) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "Student not found.\n";
        return;
    }

    for (int i = index; i < studentCount - 1; i++) {
        students[i] = students[i + 1];
    }
    studentCount--;
    saveStudents();
    cout << "Student record deleted successfully!\n";
}

void showMenu() {
    cout << "\n===== Student Record Management =====\n";
    cout << "1. Add Student\n";
    cout << "2. View All Students\n";
    cout << "3. Search Student\n";
    cout << "4. Delete Student\n";
    cout << "5. Exit\n";
    cout << "=======================================\n";
    cout << "Enter your choice: ";
}

int main() {
    loadStudents();
    int choice;

    do {
        showMenu();
        cin >> choice;

        switch (choice) {
            case 1: addStudent(); break;
            case 2: viewStudents(); break;
            case 3: searchStudent(); break;
            case 4: deleteStudent(); break;
            case 5: cout << "Exiting program. Goodbye!\n"; break;
            default: cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
