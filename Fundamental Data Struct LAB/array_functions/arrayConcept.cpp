#include <cassert>
#include <iostream>
#include <cmath>

using namespace std;

void arrayConcept()
{
    cout << "1. array concept" << endl; 

    // Initalizing array with 3 indexes
    int array1[3];
    // Setting value of a certian index in array1
    array1[0] = 10;
    array1[1] = 20;
    array1[2] = 30;

    // Setting value of array1 indexes to variables
    int n1 = array1[0];
    int n2 = array1[1];
    int n3 = array1[2];

    // Checking values in array array1 with assert
    assert(n1 == 10);
    assert(n2 == 20);
    assert(n3 == 30);

    // Printing variables showing the values of array1 
    //cout << "Array1: " << n1 << " " << n2 << " " << n3 << endl;

    // Defining array of double type with 5 values
    double data[] = {1.1, 2.2, 3.3, 4.4, 5.5};

    // Checking values in array data with assert
    assert(data[0] == 1.1);
    assert(data[1] == 2.2);
    assert(data[2] == 3.3);
    assert(data[3] == 4.4);
    assert(data[4] == 5.5);

    // Loop to print data array
    //for (int i = 0; i < 5; i++)
    //{
    //    cout << data[i] << " ";
    //}
    //cout << endl;

    // Parallel arrays - 2 arrays that go together 
    string names[] = {"Alice", "Bob", "Charlie"};
    int ages[] = {20, 30, 40};

    // Combining the parallel arrays into one string using "to_string" for the int array
    string m0 = names[0] + " is " + to_string(ages[0]) + " years old.";
    // Checking to see if m0 condition is true
    assert(m0 == "Alice is 20 years old.");

    string m1 = names[1] + " is " + to_string(ages[1]) + " years old.";
    // Checking to see if m1 condition is true
    assert(m1 == "Bob is 30 years old.");
    // is assert case sensitive i.e. would it still be true if "charile is 40 years old."?

    // Floating point number truncation error
    double values[10];
    // initializing the array with 0.1
    for (int i = 0; i < 10; i++)
    {
        values[i] = 0.1;
    }
    // Sum of values
    double sum = 0;
    for (int i = 0; i < 10; i++)
    {
        sum += values[i];
    }
    //assert(sum == 10); // This will fail
    // To fix this use as shown
    double diff = fabs(sum - 1.0);
    assert(diff < 1e-10);


}