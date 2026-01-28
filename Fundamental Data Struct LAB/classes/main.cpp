#include <string>
#include <iostream>
#include <cassert>
#include <cmath> 
using namespace std;

#include "student.h"
#include "address.h"

int main()
{

    {
        assert(student::getCount() == 0); // Initial count should be 0 before any student object is created
        student n1;
        assert(student::getCount() == 1); // Count should be 1 after creating one student object
        student* y = new student; // Dynamically allocated using default constructor
        assert(student::getCount() == 2); // Count should be 2 after creating one more student object dynamically
        student* y2 = new student(999); // Dynamically allocated with parameterized constructor
        assert(student::getCount() == 3); // Count should be 3 after creating another student object dynamically

        delete y; // Deleting dynamically allocated object
        assert(student::getCount() == 2); // Count should be 2 after deleting one student object
        delete y2; // Deleting dynamically allocated object
        assert(student::getCount() == 1); // Count should be 1 after deleting another student object

    }// At the end of the block, the destructor will be called for each student object created

    assert(student::getCount() == 0); // Initial count should be 0 before any student object is created

    student s1;
    assert(student::getCount() == 1); // Count should be 1 after creating one student object
    s1.set_name("John");
    string x = s1.get_name();

    s1.set_id(95);
    s1.set_gpa(3.5);
    assert(s1.get_name() == "John");
    assert(s1.get_id() == 95);
    assert(fabs(s1.get_gpa() - 3.5) < 0.000001); // Using fabs for floating-point comparison
    assert(s1.getStanding() == "Excellent");

    student s2;
    s2.set_gpa(2.5);
    assert(s2.getStanding() == "Good");

    student s3; // Default constructor is implicitly called
    assert(s3.get_name() == "N/A");
    assert(s3.get_id() == -1);

    student s4(100); // Parameterized constructor
    assert(s4.get_id() == 100);

    student s5("Sue", 99, 3.9); // Parameterized constructor with all parameters
    assert(s5.get_name() == "Sue");
    assert(s5.get_id() == 99);
    assert(fabs(s5.get_gpa() - 3.9) < 0.000001); // Using fabs for floating-point comparison

    
    student* p1; // Pointer to student object
    p1 = new student; // Dynamically allocated using default constructor
    p1->get_id(); // Accessing member function using pointer
    assert(p1->get_id() == -1); // Default id is -1

    student* p2 = new student(88); // Dynamically allocated with parameterized constructor
    assert(p2->get_id() == 88); // Check if id is set correctly

    student* p3 = new student("Kelly", 55, 3.1); // Dynamically allocated with all parameters
    assert(p3->get_name() == "Kelly");
    assert(p3->get_id() == 55);
    assert(fabs(p3->get_gpa() - 3.1) < 0.000001); // Using fabs for floating-point comparison

    (*p3).get_id(); // Accessing member function using dereference operator
    // Must use parentheses around p3 to dereference it correctly
    assert((*p3).get_id() == 55); // Check if id is set correctly

    student sa[3]; // Array of student objects
    // Using array of objects, each initialized with different values
    sa[0] = student("First", 0, 3.5);
    sa[1] = student("Second", 1, 3.1);
    sa[2] = student("Third", 2, 2.9);

    assert(sa[0].get_id() == 0);
    assert(sa[1].get_id() == 1);

    // Array of student objects with initialization
    student sb2[3] = { student("First", 3, 3.5), student("Second", 4, 4.0), student("Third", 5, 3.0) };

    student* x1; // Pointer to student object
    x1 = new student; // Dynamically allocated using default constructor
    student* x2 = new student(45); // Dynamically allocated with parameterized constructor
    student* x3 = new student("Mark", 98, 3.9); // Dynamically allocated with all parameters

    student* pa[3]; // Array of pointers to student objects
    pa[0] = new student("111", 100, 3.5); 
    pa[1] = new student("222", 101, 3.0); 
    pa[2] = new student("333", 102, 4.0);
    
    // For loop to access each student object through pointers to calculate GPA average
    double gpa_avarage = 0;
    for (int i = 0; i < 3; i++) {
        gpa_avarage += pa[i]->get_gpa();
    }
    gpa_avarage = gpa_avarage / 3; // Calculate average GPA
    double expected_average = (3.5 + 3.0 + 4.0) / 3;
    assert(fabs(gpa_avarage - expected_average) < 0.00000001); // Check if average GPA is correct

    // Deleting dynamically allocated student objects
    delete x1; 
    delete x2; 
    delete x3;
    for (int i = 0; i < 3; i++) {
        delete pa[i];
    }

    // delete [] pa; // Not needed since we deleted each pointer individually

    address a("Edmond", 73034); // Create an address object
    assert(a.get_city() == "Edmond");
    assert(a.get_zip() == 73034);

    student s10("Kelly", 120, 2.9, a); // Create a student object with address

    


    cout << "End of main" << endl;

}