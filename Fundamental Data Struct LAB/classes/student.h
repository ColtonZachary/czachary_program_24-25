#pragma once
// Header guard to prevent multiple inclusions of this header file
#include <string>
#include "address.h"
using namespace std;

class student 
{
    // Private members
    // These members are not accessible outside the class
    // They can only be accessed by member functions of the class
    // They are used to store the state of the object
private:
    string name;
    int id;
    double gpa;
    address addr; 
    static int count; // Static member to keep track of the number of student objects created and stored in the heap
    // Static members are only initialized once and shared among all instances of the class
    // They are not tied to any specific instance of the class
    // They are used to store data that is common to all instances of the class



    // Public members
    // These members are accessible outside the class
    // They can be accessed by any code that has access to the class
    // They are used to define the behavior of the object
public:
    // Constructor
    // A constructor is a special member function that is called when an object of the class is created
    student();// Default constructor initializes members
    student(const int); // Parameterized constructor initializes members with given values
    student(const string, const int, const double); 
    student(const string, const int, const double, const address); 

    // Destructor
    // A destructor is a special member function that is called when an object of the class is destroyed
    ~student(); // Default destructor, no special cleanup needed

    // Const can be used to define member functions that do not modify the state of the object
    // These functions can be called on const objects
    // They are used to access the state of the object without modifying it
    // Setters and Getters
    // Setters are used to set the values of the members
    // Getters are used to get the values of the members
    // They are used to encapsulate the members and provide a controlled way to access them
    void set_name(const string);
    string get_name() const;
    void set_id(const int);
    int get_id() const;
    void set_gpa(const double);
    double get_gpa() const;
    string getStanding() const;
    static int getCount(); 
};