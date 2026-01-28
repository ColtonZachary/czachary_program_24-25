#include <iostream>
#include <cassert>

using namespace std;

void pointerArithmetic()
{
    cout << "2. Pointer Arithmetic" << endl;

    // defining and array of 5 intergers
    int arr[5] {10, 20, 30, 40, 50};

    // The name of the array == the address of the first element
    assert(arr == &arr[0]);
    assert(arr+1 == &arr[1]);
    assert(arr+2 == &arr[2]);

/*
    cout << "arr: " << arr << endl;
    cout << "&arr[0]: " << &arr[0] << endl;

    // pointer arithmetic only for + and -
    // i.e. +1 is the next element in the array
    cout << "arr + 1: " << arr+1 << endl;
    cout << "&arr[1]: " << &arr[1] << endl;
*/

    // Defining an array of double with 5 elements
    double dArry[5] = {1.1, 2.2, 3.3, 4.4, 5.5};
    assert(dArry + 1 == &dArry[1]);
    assert(dArry + 2 == &dArry[2]);

/*
    cout << "dArry: " << dArry << endl;
    cout << dArry + 1 << dArry + 1 << endl;
*/

    int* p1 = arr; // int array placed into a pointer
    p1++; // p1 = p1 + 1 // Will be the next element in the array
    assert(p1 == &arr[1]);
    p1++;
    assert(p1 == &arr[2]);
    double* p2 = dArry; // double address type
    p2++;
    assert(p2 == &dArry[1]);
    ++p2;
    assert(p2 == &dArry[2]);
    --p2;
    assert(p2 == &dArry[1]);

    // Printing arr elements using pointer arithmetic
    for (int i = 0; i < 5; i++)
    {
        //cout << *(arr + i) << " " << arr[i] << " | ";
        assert(*(arr + i) == arr[i]);
    }

    // Printing dArry elements using pointer arithmetic
    double* p3 = dArry;
    for (int i = 0; i < 5; i++)
    {
        //assert(*(p3 + i) == dArry[i]); // One way to do it
        assert(*p3 == dArry[i]);
        p3++;
    }
    assert(p3 == &dArry[5]); // index 5 is out of bounds, but the loop takes it out of bounds

    p3 = &dArry[4];
    for (int i = 4; i >= 0; i--)
    {
        //assert(*(p3 + i) == dArry[i]); // One way to do it
        assert(*p3 == dArry[i]);
        p3--;
    }
    //assert(p3 == &dArry[-1]); // index is out of bounds, but the loop takes it out of bounds
    // ^ my compiler will not let me do this

}