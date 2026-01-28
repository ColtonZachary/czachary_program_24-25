#include <cassert>
#include "darray.h"
#include <iostream>

using namespace std;

int main() {
    darray d(10), d2(20);
    assert(d.size() == 10); // Check if the size of d is 10
    assert(d2.size() == 20); // Check if the size of d2 is 20

    d.set(0, 0.5); // Set the first element of d to 0.5
    d.set(1, 1.5); // Set the second element of d to 1.5
    d.set(2, 2.5); // Set the third element of d to 2.5

    double t0 = d.get(0); // Get the first element of d
    double t1 = d.get(1); // Get the second element of d
    assert(darray::isEqual(t0, 0.5)); // Check if the first element is 0.5
    assert(darray::isEqual(t1, 1.5)); // Check if the second element is 1.5

    // Inital value test
    for (int i = 0; i < d2.size(); i++) {
        assert(darray::isEqual(d2.get(i), 0.0)); // Check if all elements are initialized to 0.0
    }

    // [] rvalue test
    t0 = d[0]; // Get the first element of d using the subscript operator
    t1 = d[1]; // Get the second element of d using the subscript operator
    d.set(3, 3.5); // Set the fourth element of d to 3.5
    assert(darray::isEqual(t0, 0.5)); // Check if the first element is 0.5
    assert(darray::isEqual(t1, 1.5)); // Check if the second element is 1.5
    assert(darray::isEqual(d[3], 3.5)); // Check if the fourth element is 3.5

    const darray temp = d; // Create a constant darray to test rvalue subscript operator
    t0 = temp[0]; // Get the first element of temp using the subscript

    // [] lvalue test
    d[0] = 9.4;
    d[1] = 3.14;
    assert(darray::isEqual(d[0], 9.4)); // Check if the first element is 9.4
    assert(darray::isEqual(d[1], 3.14)); // Check if the second element is 3.14

    // = operator test
    darray a1(10), a2(10);
    for (int i = 0; i < 10; i++) {
        a1[i] = 10 + i; // Set values in a1
    }
    a2 = a1; // a1.operator=(a2); // Use the assignment operator to copy a1 to a2
    for (int i = 0; i < a2.size(); i++) {
        assert(darray::isEqual(a2[i], a1[i])); // Check if a2 has the same values as a1
    }
    a1[0] = 99; // Change the first element of a1
    // assert(a1[0] != a2[0]); // Ensure a1 and a2 are not equal after modification

    darray a3(10);
    a3 = a2 = a1; // Use chained assignment operator to copy a1 to a2, then a2 to a3

    a2 = a2;

    // == != operator test
    assert(a2 == a1);
    assert(a3 == a2);
    a2[2] = -20.5;
    assert((a2 == a1) == false); // Check if a2 is not equal to a1 after modification
    assert((a2 == a3) == false); // Check if a2 is not equal to a3 after modification
    assert((a2 != a1) == true); // Check if a2 is not equal to a1
    assert((a2 != a3) == true); // Check if a2 is not equal to a3

    darray b1 = a1; // assignment operator not called, copy constructor is called
    assert(b1 == a1); // Check if b1 is equal to a1 after copy construction
    a1[2] = 999;
    assert(b1 != a1); // Check if b1 is not equal to a1 after modification

    // < > operator test
    darray c1(10), c2(10);
    for (int i = 0; i < c1.size(); i++) {
        c1[i] = 0.2 + i; // Set values in c1
        c2[i] = 0.4 + i; // Set values in c2
    }
    assert(c1 < c2); // Check if c1 is less than c2
    assert(c2 > c1); // Check if c2 is greater than c1

    c1[4] = 100; // Change the fifth element of c1 to 100
    assert((c1 < c2) == false); // Check if c1 is not less than c2 after modification
    assert((c2 > c1) == false); // Check if c2 is not greater than c1 after modification
    
    // + operator test darray + darray
    darray n1(10), n2(10), n3(10);
    for (int i = 0; i < n1.size(); i++) {
        n1[i] = 0.2 + i; // Set values in n1
        n2[i] = 0.3 + i; // Set values in n2
    }
    n3 = n1 + n2; // Use the + operator to add n1 and n2
    for (int i = 0; i < n3.size(); i++) {
        assert(darray::isEqual(n3[i], 2*i + 0.5)); // Check if n3 has the correct values after addition
    }

    // + operator test darray + scalar or darray + value
    n3 = n1 + 1.5; // Use the + operator to add a scalar to n1
    for (int i = 0; i < n3.size(); i++) {
        assert(darray::isEqual(n3[i], 0.2 + i + 1.5)); // Check if n3 has the correct values after addition
    }
    
    // + operator test scalar + darray or value + darray
    darray n4(10);
    n4 = 1.5 + n1; // Use the + operator to add a scalar to n1
    assert(n3 == n4); // Check if n3 and n4 are equal after addition
    
    // ++ operator test pre-increment
    for (int i = 0; i < n1.size(); i++) {
        n1[i] = 0.3 + i; // Set values in n1
    }
    n2 = ++n1; // Use the pre-increment operator to increment all elements in n1
    for (int i = 0; i < n2.size(); i++) {
        assert(darray::isEqual(n1[i], 0.3 + i + 1.0)); // Check if n1 has the correct values after pre-increment
    }
    assert(n2 == n1); // Check if n2 is equal to n1 after pre-increment

    // -- operator test pre-decrement
    for (int i = 0; i < n1.size(); i++) {
        n1[i] = 0.3 + i; // Set values in n1
    }
    n2 = --n1; // Use the pre-decrement operator to decrement all elements in n1
    for (int i = 0; i < n2.size(); i++) {
        assert(darray::isEqual(n1[i], 0.3 + i - 1.0)); // Check if n1 has the correct values after pre-decrement
    }
    assert(n2 == n1); // Check if n2 is equal to n1 after pre-decrement

    // ++ post-increment test
    for (int i = 0; i < n1.size(); i++) {
        n1[i] = 0.4 + i; // Set values in n1
        n2[i] = 0.4 + i; // Set values in n2
    }
    assert(n1 == n2); // Check if n1 and n2 are equal before post-increment
    n3 = n1++; // Use the post-increment operator to increment all elements in n1
    assert(n3 == n2); // Check if n3 is equal to n2 before post-increment
    assert(n1 == n2 + 1.0); // Check if n1 has the correct values after post-increment

    // post-decrement test
    for (int i = 0; i < n1.size(); i++) {
        n1[i] = 0.7 + i; // Set values in n1
        n2[i] = 0.7 + i; // Set values in n2
    }
    assert(n1 == n2); // Check if n1 and n2 are equal before post-decrement
    n3 = n1--; // Use the post-decrement operator to decrement all elements in n1
    assert(n3 == n2); // Check if n3 is equal to n2 before post-decrement
    assert(n1 == n2 + -1.0); // Check if n1 has the correct values after post-decrement

    // Output test
    cout << n1 << endl; // Output the values of n1
    darray x(1);
    x[0] = 3.14; // Set the first element of x to 3.14
    cout << x << endl; // Output the values of x
    cout << n2 << endl; // Output the values of n2


    // Input test
    darray y(5);
    cout << "Enter 5 values for the darray y: ";
    cin >> y; // Input values into y from the console
    cout << y << endl; // Output the values of y

    return 0;
}