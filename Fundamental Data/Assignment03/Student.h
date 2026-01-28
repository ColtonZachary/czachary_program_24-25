#pragma once
#include <string>
#include "Person.h"
using namespace std;

class Student : public Person { // Inherits from Person
    private:
        int ID; // Student ID
        string department; // Student Department
    public:
        Student(int, string, int, string); // Constructor
        void display() const override; // Display method
};




