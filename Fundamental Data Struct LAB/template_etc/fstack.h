#pragma once

class fstack
{
private:
    int* parray; // Pointer to the array that holds the stack elements
    int tos; // Top of stack
    int size; // Size of the stack
public:
    fstack(int); // Constructor to initialize the stack with a given size
    ~fstack(); // Destructor to clean up the stack
    void push(int); // Push an element onto the stack
    void pop(); 
    int top() const; // Get the top element of the stack
    bool empty() const; // Check if the stack is empty
    bool full() const; // Check if the stack is full

    class stack_full_exception {}; // Exception class for stack full condition // empty inner class
    class stack_empty_exception {}; // Exception class for stack empty condition // empty inner class
};