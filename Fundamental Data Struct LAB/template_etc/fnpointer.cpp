#include <cassert>
#include <cmath>
#include <iostream>
using namespace std;

int f1(int); // Function prototype for f1
int f2(int); // Function prototype for f2
int f3(int, int); // Function prototype for f3
double f4(int, int); // Function prototype for f4

void test_fnptr() {
    cout << "fnptr demo" << endl;

    int (*p)(int); // Pointer to function taking int and returning int
    p = f1; // Pointer to function f1
    int n = (*p)(20); // Call f1 with 20, which returns 40
    assert(n == 2*20);

    p = f2; // Pointer to function f2
    n = (*p)(20); // Call f2 with 20, which returns 60
    assert(n == 3*20);

    int (*p2)(int, int); // Pointer to function taking two ints and returning int
    p2 = f3; // Pointer to function f3
    n = (*p2)(10, 20); // Call f3 with 10 and 20, which returns 30
    assert(n == 10 + 20);

    double (*p3)(int, int); // Pointer to function taking two ints and returning double
    p3 = f4; // Pointer to function f4
    double value = (*p3)(10, 20); // Call f4 with 10 and 20, which returns 30.0
    assert(fabs(value - 10 * 20) < 1.0e-10); // Check if the result is approximately equal to 30.0

}

int f1(int n) {
    return 2*n; // Return double the input value
}

int f2(int n) {
    return 3*n; // Return three times the input value
}

int f3(int n1, int n2) {
    return n2 + n1; // Return the sum of both input values
}

double f4(int n1, int n2) {
    return n1 * n2; // Return the product of two double values
}