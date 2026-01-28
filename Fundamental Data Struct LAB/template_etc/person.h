#pragma once
#include <string>
#include <valarray>
using namespace std;

class person {
private:
    string name;
    int age;
    static int instances; // Static member to count instances of person class
public:
    person(string);
    person(string, int);
    person(const person&);
    ~person();
    bool operator==(const person&) const;
    static int get_instances(); // Function to get the number of instances
};
