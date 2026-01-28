#include <iostream>
#include "Student.h"
using namespace std;

// Default constructor
Student::Student() : id(0), name("Unknown"), age(0), department("Undeclared") {}

// Parameterized constructor
Student::Student(int i, const string n, int a, const string d) : id(i), name(n), age(a), department(d) {}

// Display function
void Student::display() const {
    cout << "ID: " << id
         << "\nName: " << name
         << "\nAge: " << age
         << "\nDepartment: " << department << endl;
}

// Function to convert student data to string
string Student::toString(int id, const string name, int age, const string department) {
    return "ID: " + to_string(id) + ", Name: " + name + ", Age: " + to_string(age) + ", Department: " + department;
}