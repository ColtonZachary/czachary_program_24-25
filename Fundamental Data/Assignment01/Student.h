#ifndef STUDENT_H
#define STUDENT_H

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
    Student(int, const string&, int, const string&);
    // ID and name only constructor 
    Student(int, const string&);      
    // Display function           
    void display() const;          
                 
};

#endif