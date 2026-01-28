//#include <iostream>
#include "student.h"

int student::count = 0; // Initialize static member count

int student::getCount() 
{
    return count; // Return the current count of student objects created
}

student::student() : name("N/A"), id(-1), gpa(0), addr("no name", 1) 
{
    ++count; // Increment count when a new student object is created
}

student::student(const int i) : name("N/A"), id(i), gpa(0), addr("no name", 1) {
    count++; // Increment count when a new student object is created
}
// Initializer list constructor
student::student(const string n, const int i, const double g) : name(n), id(i), gpa(g), addr("no name", 1) 
{
    count++; // Increment count when a new student object is created
}

student::student(const string n, const int i, const double g, const address a) : name(n), id(i), gpa(g), addr(a) 
{
    count++; // Increment count when a new student object is created
}

// Destructor
// Default destructor, no special cleanup needed
student::~student() 
{ 
    --count; 
}

void student::set_name(const string n) { name = n; }
string student::get_name() const { return name; }
void student::set_id(const int i) { id = i; }
int student::get_id() const { return id; }
void student::set_gpa(const double g) { gpa = g; }
double student::get_gpa() const { return gpa; }
string student::getStanding() const
{
  if (gpa >= 3.0) {
    return "Excellent";
  } else {
    return "Good";
  }
}
