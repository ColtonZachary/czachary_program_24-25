#include <iostream>
#include "Student.h"
using namespace std;

// Default constructor
Student::Student() {
    id = 0000;
    name = "Unknown";
    age = 0;
    department = "Undeclared";
}

// Parameterized constructor
Student::Student(int i, const string& n, int a, const string& d) {
    id = i;
    name = n;
    age = a;
    department = d;
}

// Constructor with only id and name
Student::Student(int i, const string& n) {
    id = i;
    name = n;
    age = 18;
    department = "Undeclared";
}

// Display function
void Student::display() const {
    cout << "ID: " << id
         << "\nName: " << name
         << "\nAge: " << age
         << "\nDepartment: " << department << endl;
}