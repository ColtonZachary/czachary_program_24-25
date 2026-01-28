#pragma once

#include <string>
using namespace std;

class myutil {
private:
    static void hanoi(int ndisk, string src, string dest, string temp); // Static method to solve the Tower of Hanoi problem
public:
    static int sum(int); // Static method to calculate sum of first n natural numbers
    static int factorial(int); // Static method to calculate factorial of a number
    static int pow (int, int); // Static method to calculate power of a number
    static int fibonacci(int); // Static method to calculate Fibonacci sequence
    static int sum(int*, int); // Static method to calculate sum of an array of integers
    static int largest(int*, int); // Static method to find the largest element in an array of integers
    static void hanoi(int ndisk); // Overloaded static method to solve the Tower of Hanoi problem with default parameters
};