
#include <cassert>
#include <iostream>
using namespace std;

#include "person.h"

int f(); // Function prototype for testing static variable

void test_static(){
    cout << "test static" << endl;
    int k; // Variable to hold the return value of the function
    k = f(); // Call the function to test static variable
    assert(k == 1); // Check that the first call returns 1
    k = f(); // Call the function again to see if the static variable retains its value
    assert(k == 2); // Check that the second call returns 2
    k = f(); // Call the function again to see if the static variable retains its value
    assert(k == 3); // Check that the third call returns 3
    k = f(); // Call the function again to see if the static variable retains its value
    assert(k == 4); // Check that the fourth call returns 4

    assert(person::get_instances() == 0); // Check that the instance count is 0 before creating any person objects
    person p("John"); // Create a person object
    assert(p.get_instances() == 1); // Check that the instance count is 1 after creating a person object

    person* p1 = new person("Sue", 14);
    assert(person::get_instances() == 2); // Check that the instance count is 2 after creating another person object
    delete p1; // Delete the dynamically allocated person object
    assert(person::get_instances() == 1); // Check that the instance count is 1 after deleting a person object

}

int f() {
    static int n = 0;
    ++n;
    return n;
}