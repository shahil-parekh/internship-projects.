# Contact Management System

A console-based C++ application to manage personal contacts, with data saved permanently to a text file.

## Features
- Add a new contact (name, phone number, email)
- View all saved contacts
- Search for a contact by name
- Delete a contact by name
- Data is stored in `contacts.txt` so it persists between program runs

## Concepts Used
- Structures (`struct`)
- Arrays of structures
- Functions
- Loops and conditional statements
- File handling (`ifstream`, `ofstream`)
- String handling with `cstring` (`strcmp`)

## How to Compile and Run

```bash
g++ contact_management.cpp -o contact_management
./contact_management
```

A file named `contacts.txt` will automatically be created in the same folder to store your contacts.

## Sample Output
```
===== Contact Management System =====
1. Add Contact
2. View All Contacts
3. Search Contact
4. Delete Contact
5. Exit
======================================
Enter your choice: 1
Enter name: John Doe
Enter phone number: 9876543210
Enter email: john@example.com
Contact added successfully!
```

## Future Improvements
- Add contact editing functionality
- Sort contacts alphabetically
- Add input validation for phone numbers and emails
