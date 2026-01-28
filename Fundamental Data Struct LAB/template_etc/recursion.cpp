#include <cassert>
#include <iostream>
using namespace std;

#include "myutil.h"

void test_recursion(){
    cout << "recursion function" << endl;

    // Test the sum function
    int n = myutil::sum(4); // Calculate sum of first 4 natural numbers
    assert(n == 1+2+3+4); // Check that the result is correct
    assert(myutil::sum(10) == 55); // Check that the sum of first 10 natural numbers is 55
    assert(myutil::sum(100) == 5050); // Check that the sum of first 100 natural numbers is 5050
    assert(myutil::sum(1000) == 500500); // Check that the sum of first 1000 natural numbers is 500500

    n = myutil::factorial(3); // Calculate factorial of 3
    assert(n == 6); // Check that the factorial of 3 is 6
    assert(myutil::factorial(4) == 24); // Check that the factorial of 4 is 24
    assert(myutil::factorial(7) == 5040); // Check that the factorial of 7 is 5040
    assert(myutil::factorial(6) == 720); // Check that the factorial of 6 is 720

    assert(myutil::pow(2, 3) == 8); // Check that 2^3 is 8
    assert(myutil::pow(2, 10) == 1024); // Check that 2^10 is 1024
    assert(myutil::pow(3, 6) == 729); // Check that 3^6 is 729
    assert(myutil::pow(6, 6) == 46656); // Check that 6^6 is 46656

    assert(myutil::fibonacci(2) == 1); // Check that Fibonacci of 2 is 1
    assert(myutil::fibonacci(3) == 2); // Check that Fibonacci of 3 is 2
    assert(myutil::fibonacci(4) == 3); // Check that Fibonacci of 4 is 3
    assert(myutil::fibonacci(5) == 5); // Check that Fibonacci of 5 is 5

    int data[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; // Array of integers for testing sum function
    assert(myutil::sum(data, 10) == 55); // Check that the sum of the array is 55
    const int N = 1000; // Size of the array
    int num[N]; // Declare an array of size N
    for (int i = 0; i < N; ++i) {
        num[i] = i + 1; // Initialize the array with values from 1 to N
    }
    assert(myutil::sum(num, N) == 500500); // Check that the sum of the array is 500500

    int d[] = {5, 10, 9, 22, 55, 199, 77, 9, 90, 123}; // Array of integers for testing largest function

    assert(myutil::largest(d, 10) == 199); // Check that the largest element in the array is 199

    myutil::hanoi(4);
    //myutil::hanoi(4, "src", "dest", "temp"); // Solve the Tower of Hanoi problem with 4 disks

}