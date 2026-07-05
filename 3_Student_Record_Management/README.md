# Student Record Management System

A console-based C++ application to manage student academic records, including automatic total and percentage calculation.

## Features
- Add a new student record (roll number, name, marks for 5 subjects)
- Automatically calculates total marks and percentage
- View all student records
- Search for a student by roll number
- Delete a student record by roll number
- Data is stored in `students.txt` so it persists between program runs

## Concepts Used
- Structures (`struct`)
- Arrays of structures
- Functions (including pass-by-reference)
- Loops and conditional statements
- File handling (`ifstream`, `ofstream`)

## How to Compile and Run

```bash
g++ student_record_management.cpp -o student_record_management
./student_record_management
```

A file named `students.txt` will automatically be created in the same folder to store student records.

## Sample Output
```
===== Student Record Management =====
1. Add Student
2. View All Students
3. Search Student
4. Delete Student
5. Exit
=======================================
Enter your choice: 1
Enter roll number: 101
Enter name: Priya Sharma
Enter marks for subject 1 (out of 100): 85
Enter marks for subject 2 (out of 100): 90
Enter marks for subject 3 (out of 100): 78
Enter marks for subject 4 (out of 100): 88
Enter marks for subject 5 (out of 100): 92
Student record added successfully!
```

## Future Improvements
- Add grade calculation (A, B, C, etc.) based on percentage
- Sort students by roll number or percentage
- Add editing functionality for existing records
