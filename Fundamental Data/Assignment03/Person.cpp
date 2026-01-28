#include <iostream>
#include "Person.h"
using namespace std;

Person::Person(string n, int a) : name(n), age(a) {} // Constructor initializes name and age

Person::~Person() {} // Virtual destructor

void Person::display() const { // Display method to show person's details
    cout << "Name: " << name << ", Age: " << age << endl; 
}
