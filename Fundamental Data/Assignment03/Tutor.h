#pragma once
#include <string>
using namespace std;
#include "Person.h"

class Tutor : public Person { // Inherits from Person
    private:
        string subject; // Subject the tutor teaches
        double hourlyRate; // Hourly rate for tutoring
    public:
        Tutor(string, int, string, double); // Constructor
        void display() const override; // Display method
};
