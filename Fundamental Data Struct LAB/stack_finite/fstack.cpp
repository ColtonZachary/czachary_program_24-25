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
    assert(!full()); // Ensure the stack is not full before pushing
    ++tos; // Increment the top of stack index
    parray[tos] = data; // Push the value onto the stack
}

int fstack::top() const {
    assert(!empty()); // Ensure the stack is not empty before returning top
    return parray[tos]; // Return the top element of the stack
}

void fstack::pop(){
    assert(!empty()); // Ensure the stack is not empty
    --tos;
}