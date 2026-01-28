#include <cassert>
#include <iostream>
using namespace std;

#include "fstack.h"

int n_apples(); // Function prototype for testing exceptions
double divide(int, int); // Function prototype for division

void test_exception() // Function to test exception handling
{
    cout << "test_exception() called" << endl;

    int num = n_apples();
    if (num < 0) {
        cout << "Error in reading # of apples" << endl;

    } 

    try{
        double res = divide(1, 0);
        cout << "res = " << res << endl;
    } catch (const char* e) {
        cout << "C-string error: " << e << endl;
    }catch (int e){
        cout << "Integer error: " << e << endl;
    }catch (double e){
        cout << "Double error: " << e << endl;
    }

    cout << "After try-catch block" << endl;

    //fstack class
    fstack s(3); // Create a stack with a size of 3
    try{
        s.push(10); // Push 10 onto the stack
        int n = s.top(); // Attempt to get the top element of the stack
        assert(n == 10); // Check that the top element is 10
        s.push(20); // Push 20 onto the stack
        s.push(30); // Push 30 onto the stack
        s.push(40); // Attempt to push 40 onto the stack, which should throw an exception
    }catch (fstack::stack_empty_exception)
    {
        cout << "Stack empty exception caught" << endl;
    }catch (fstack::stack_full_exception)
    {
        cout << "Stack full exception caught" << endl;
    }

    
}

double divide(int n1, int n2) {
    if (n2 == 0) throw "Division by zero"; // Throw an exception if n2 is zero
    return (double) n1 / n2; // Perform division and return the result
}

int n_apples(){
    int n = -1;
    return n;
}
