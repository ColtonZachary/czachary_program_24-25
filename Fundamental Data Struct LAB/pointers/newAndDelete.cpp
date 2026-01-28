#include <cstddef>
#include <iostream>
#include <cassert>
#include <cmath>
#include <new>
using namespace std;

void maxMemeoryAllocationTest();

void newAndDelete()
{
    cout << "4. New and Delete" << endl;

    // Local variable: allocated in the stack, and is automatically deallocated when out of scope
    int n = 1;

    int* p = new int; // allocated in the heap, not deallocated, memory leak if not deallocated
    *p = 2;
    *p = *p + 5;
    assert(*p == 7);
    delete p; // Deallocate memory

    double* q = new double;
    *q = 3.14;
    *q =*q + 2.71;
    assert(fabs(*q - 5.85) < 0.00001);
    delete q;

    int* array = new int[5];
    for (int i = 0; i < 5; i++)
    {
        array[i] = i + 1;
    }
    assert(array[0] == 1);
    assert(array[1] == 2);
    assert(array[2] == 3);
    assert(array[3] == 4);
    assert(array[4] == 5);
    delete [] array;

    int* px = new int(10); // Giving initial value
    assert(*px == 10);
    delete px;

    maxMemeoryAllocationTest();
}

void maxMemeoryAllocationTest()
{
    try 
    {
        size_t GB = 1024ULL * 1024ULL * 1024ULL;
        //size_t size = GB * 12; // pass case
        size_t size = GB * (1024 * 128); // 128 TB
        char* ptr = new char[size];
        if (ptr != nullptr)
        {
            cout << "Memory allocation succeeded" << endl;
            delete [] ptr;
        }
    }
    catch (bad_alloc& e) 
    {
        cout << "Memory allocation failed! " << e.what() << endl;
    }
}