#include <iostream>
#include <cassert>
using namespace std;

void pointerConcept()
{
    cout << "1. Pointer Concept" << endl;

    // 3 attributes of a variable: name, value, address
    
    int a = 10;
    double d = 3.14;
    char c = 'B';

    assert(sizeof(a) == 4);
    assert(sizeof(d) == 8);
    assert(sizeof(c) == 1 );
/*
    cout << "Value of a: " << a << endl;
    cout << "Address of a: " << &a << endl;
    cout << "Size of a: " << sizeof(a) << endl;

    cout << "Value of d: " << d << endl;
    cout << "Address of d: " << &d << endl;
    cout << "Size of d: " << sizeof(d) << endl;

    cout << "Value of c: " << c << endl;
    cout << "Address of c: " << (void*)&c << endl; // (void*) is a typecast to avoid warning
    cout << "Size of c: " << sizeof(c) << endl;
*/
    // Pointer (pointer variable) is a variable that stores the address of another variable
    int* p1;
    p1 = &a;
    double* p2 = &d;
    char* p3 = &c;

    // Dereferencing: accessing the values of the variable that the pointer is pointing to
    assert(*p1 == a);
    assert(*p2 == d);
/*
    cout << "a = " << a << ", *p1 = " << *p1 << endl;
    cout << "d = " << d << ", *p2 = " << *p2 << endl;
*/    

    
}