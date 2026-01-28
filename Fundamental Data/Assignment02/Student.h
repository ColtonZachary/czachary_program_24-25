#pragma once

#include <string>

using namespace std;

class Student {
private:
    int id;
    string name;
    int age;
    string department;

public:
    // Default constructor
    Student();                     
    // Parameterized constructor              
    Student(int, const string, int, const string);   
    // Display function           
    void display() const;   
    // Function to convert student data to string
    string toString(int, const string, int, const string);       
                 
};
