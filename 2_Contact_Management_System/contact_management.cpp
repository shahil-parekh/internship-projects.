/*
    Project 2: Contact Management System
    Description: A console-based application to add, view, search, edit,
                 and delete contacts. Contacts are saved to a text file
                 so data is not lost when the program closes.
    Concepts Used: Structures, arrays, functions, loops, file handling
*/

#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

const int MAX_CONTACTS = 100;
const char* FILE_NAME = "contacts.txt";

struct Contact {
    char name[50];
    char phone[15];
    char email[50];
};

Contact contacts[MAX_CONTACTS];
int contactCount = 0;

// Load contacts from file into the array
void loadContacts() {
    ifstream inFile(FILE_NAME);
    contactCount = 0;

    if (!inFile) return; // No file yet, that's fine

    while (inFile.getline(contacts[contactCount].name, 50, ',') &&
           inFile.getline(contacts[contactCount].phone, 15, ',') &&
           inFile.getline(contacts[contactCount].email, 50)) {
        contactCount++;
        if (contactCount >= MAX_CONTACTS) break;
    }
    inFile.close();
}

// Save all contacts from the array back to the file
void saveContacts() {
    ofstream outFile(FILE_NAME);
    for (int i = 0; i < contactCount; i++) {
        outFile << contacts[i].name << "," << contacts[i].phone << "," << contacts[i].email << "\n";
    }
    outFile.close();
}

void addContact() {
    if (contactCount >= MAX_CONTACTS) {
        cout << "Contact list is full!\n";
        return;
    }

    cin.ignore();
    cout << "Enter name: ";
    cin.getline(contacts[contactCount].name, 50);
    cout << "Enter phone number: ";
    cin.getline(contacts[contactCount].phone, 15);
    cout << "Enter email: ";
    cin.getline(contacts[contactCount].email, 50);

    contactCount++;
    saveContacts();
    cout << "Contact added successfully!\n";
}

void viewContacts() {
    if (contactCount == 0) {
        cout << "No contacts found.\n";
        return;
    }

    cout << "\n----- Contact List -----\n";
    for (int i = 0; i < contactCount; i++) {
        cout << i + 1 << ". Name: " << contacts[i].name
             << " | Phone: " << contacts[i].phone
             << " | Email: " << contacts[i].email << endl;
    }
}

void searchContact() {
    char searchName[50];
    cin.ignore();
    cout << "Enter name to search: ";
    cin.getline(searchName, 50);

    bool found = false;
    for (int i = 0; i < contactCount; i++) {
        if (strcmp(contacts[i].name, searchName) == 0) {
            cout << "Found -> Name: " << contacts[i].name
                 << " | Phone: " << contacts[i].phone
                 << " | Email: " << contacts[i].email << endl;
            found = true;
        }
    }

    if (!found) cout << "Contact not found.\n";
}

void deleteContact() {
    char delName[50];
    cin.ignore();
    cout << "Enter name to delete: ";
    cin.getline(delName, 50);

    int index = -1;
    for (int i = 0; i < contactCount; i++) {
        if (strcmp(contacts[i].name, delName) == 0) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "Contact not found.\n";
        return;
    }

    for (int i = index; i < contactCount - 1; i++) {
        contacts[i] = contacts[i + 1];
    }
    contactCount--;
    saveContacts();
    cout << "Contact deleted successfully!\n";
}

void showMenu() {
    cout << "\n===== Contact Management System =====\n";
    cout << "1. Add Contact\n";
    cout << "2. View All Contacts\n";
    cout << "3. Search Contact\n";
    cout << "4. Delete Contact\n";
    cout << "5. Exit\n";
    cout << "======================================\n";
    cout << "Enter your choice: ";
}

int main() {
    loadContacts();
    int choice;

    do {
        showMenu();
        cin >> choice;

        switch (choice) {
            case 1: addContact(); break;
            case 2: viewContacts(); break;
            case 3: searchContact(); break;
            case 4: deleteContact(); break;
            case 5: cout << "Exiting program. Goodbye!\n"; break;
            default: cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
