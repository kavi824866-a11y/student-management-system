
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Student {
    int id;
    string name;
    string department;
};

void addStudent() {
    Student s;
    ofstream file("students.txt", ios::app);

    cout << "Enter Student ID: ";
    cin >> s.id;

    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, s.name);

    cout << "Enter Department: ";
    getline(cin, s.department);

    file << s.id << endl;
    file << s.name << endl;
    file << s.department << endl;

    file.close();

    cout << "Student added successfully!\n";
}

void viewStudents() {
    Student s;
    ifstream file("students.txt");

    if (!file) {
        cout << "No student records found.\n";
        return;
    }

    while (file >> s.id) {
        file.ignore();

        getline(file, s.name);
        getline(file, s.department);

        cout << "\nStudent ID: " << s.id;
        cout << "\nName: " << s.name;
        cout << "\nDepartment: " << s.department << endl;
    }

    file.close();
}

int main() {
    int choice;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                viewStudents();
                break;

            case 3:
                cout << "Thank you!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 3);

    return 0;
}
