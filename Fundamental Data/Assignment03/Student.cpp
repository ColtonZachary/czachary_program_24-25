#include <iostream>
#include "Student.h"
#include "Person.h"
using namespace std;

Student::Student(int id, string name, int age, string department) // Constructor
    : Person(name, age), ID(id), department(department) {} 

void Student::display() const { // Display method
    Person::display(); // Call base class display
    cout << "ID: " << ID << ", Department: " << department << endl; 
}