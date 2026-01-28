
#include "myutil.h"
#include <algorithm>
#include <cassert>
#include <iostream>
using namespace std;

int myutil::sum(int n) { // Static method to calculate the sum of first n natural numbers
    assert(n >= 1); 
    if (n == 1) return 1; // Base case: if n is 1, return 1
    else
    {
        return n + sum(n - 1); // Recursive case: return n plus the sum of the first n-1 natural numbers
    }
}

int myutil::factorial(int n) { // Static method to calculate the factorial of a number
    assert(n >= 0); // Ensure n is non-negative
    if (n == 0 || n == 1) return 1; // Base case: factorial of 0 or 1 is 1
    else
    {
        return n * factorial(n - 1); // Recursive case: return n times the factorial of n-1
    }
}

int myutil::pow(int base, int exponent) { // Static method to calculate power of a number
    assert(exponent >= 0); // Ensure exponent is non-negative
    if (exponent == 0) return 1; // Base case: any number to the power of 0 is 1
    else
    {
        return base * pow(base, exponent - 1); // Recursive case: return base times the power of base to the exponent-1
    }
}

int myutil::fibonacci(int n) { // Static method to calculate Fibonacci sequence
    assert(n >= 0); // Ensure n is non-negative
    if (n == 0) return 0; // Base case: Fibonacci of 0 is 0
    else if (n == 1) return 1; // Base case: Fibonacci of 1 is 1
    else
    {
        return fibonacci(n - 1) + fibonacci(n - 2); // Recursive case: return the sum of the two preceding Fibonacci numbers
    }
}

int myutil::sum(int* array, int size) { // Static method to calculate the sum of an array of integers
    assert(size > 0); // Ensure the array is not null and size is positive
    if (size == 1) return array[0]; // Base case: if size is 1, return the first element
    else
    {
        return array[size - 1] + sum(array, size - 1); // Recursive case: return the last element plus the sum of the rest of the array
    }
}

int myutil::largest(int* array, int size) { // Static method to find the largest element in an array of integers
    assert(size > 0); // Ensure the array is not null and size is positive
    if (size == 1) return array[0]; // Base case: if size is 1, return the first element
    else {
        int m = largest(array, size - 1); // Recursive case: find the largest in the rest of the array
        return max(m, array[size - 1]); // Return the larger of the last element and the largest of the rest
    }
}

//private static method to solve the Tower of Hanoi problem
void myutil::hanoi(int ndisk, string src, string dest, string temp) { // Static method to solve the Tower of Hanoi problem
    if (ndisk == 1) {
        cout << "Move disk 1 from " << src << " to " << dest << endl;
    } else {
        hanoi(ndisk - 1, src, temp, dest);
        cout << "Move disk from " << src << " to " << dest << endl;
        hanoi(ndisk - 1, temp, dest, src);
    }
}

//public overloaded static method to solve the Tower of Hanoi problem with default parameters
void myutil::hanoi(int ndisk) { // Overloaded static method to solve the Tower of Hanoi problem with default parameters
    hanoi(ndisk, "src", "dest", "temp"); // Call the private static method with default parameters
}

