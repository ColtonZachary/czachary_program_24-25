///////////////////////
////Colton Zachary/////
///////////////////////
/////06-11-2025////////
///////////////////////
#include <iostream>
#include "Student.h"
using namespace std;

int main() {
    // Default Constructor
    Student student1;
    cout << "Student 1:" << endl;
    student1.display();
    cout << endl;

    // Parameterized constructor
    Student student2(1001, "Emma Jaxon", 20, "Computer Science");
    cout << "Student 2:" << endl;
    student2.display();
    cout << endl;

    // ID and name Constructor
    Student student3(1002, "John Smith");
    cout << "Student 3:" << endl;
    student3.display();
    cout << endl;

    return 0;
}