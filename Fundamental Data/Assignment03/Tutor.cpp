#include <iostream>
#include "Tutor.h"
#include "Person.h"
using namespace std;

Tutor::Tutor(string name, int age, string subject, double hourlyRate) 
    : Person(name, age), subject(subject), hourlyRate(hourlyRate) {} // Constructor

void Tutor::display() const { // Display method to show tutor's details
    Person::display(); // Call base class display
    cout << "Subject: " << subject << ", Hourly Rate: " << hourlyRate << endl;
}
