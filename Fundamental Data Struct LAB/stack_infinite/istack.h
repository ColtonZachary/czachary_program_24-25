#pragma once
#include "node.h"
class istack {
    private:
        node* tos;
    public:
        istack(); // Constructor to initialize the stack
        ~istack(); // Destructor to clean up the stack
        bool empty() const; // Function to check if the stack is empty
        bool full() const; // Function to check if the stack is full
        void push(int); // Function to push an element onto the stack
        int top() const; // Function to get the top element of the stack
        void pop(); // Function to pop the top element off the stack
};