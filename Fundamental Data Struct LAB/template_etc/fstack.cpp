#include <cassert>

#include "fstack.h"

fstack::fstack(int s) : size(s), tos(-1) {
    parray = new int[size]; // Allocate memory for the stack array
}

fstack::~fstack() {
    delete[] parray; // Clean up the allocated memory
}

bool fstack::empty() const {
    return tos == -1; // Check if the stack is empty
}

bool fstack::full() const {
    return size == tos + 1; // Check if the stack is full
}

void fstack::push(int data) {
    if (full()){// Throw exception if stack is full
        throw fstack::stack_full_exception();
    } 
    ++tos; // Increment the top of stack index
    parray[tos] = data; // Push the value onto the stack
}

int fstack::top() const {
    if (empty()) { // Throw exception if stack is empty
        throw fstack::stack_empty_exception();
    }
    return parray[tos]; // Return the top element of the stack
}

void fstack::pop(){
    if (empty()) { // Throw exception if stack is empty
        throw fstack::stack_empty_exception();
    }
    --tos;
}