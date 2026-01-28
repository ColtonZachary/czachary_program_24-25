#pragma once
#include <string>
using namespace std;

class Person{ // Base class for Person
    private:
        string name; // Name of the person
        int age; // Age of the person
    public:
        Person(string, int); // Constructor
        virtual ~Person(); // Virtual destructor
        virtual void display() const; // Display method to show person's details
};
