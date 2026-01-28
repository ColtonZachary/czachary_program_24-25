#pragma once
#include <cassert>
#include "node.h"

template <typename T>
class tstack {
    private:
        node<T>* tos;
    public:
        tstack(); // Constructor to initialize the stack
        ~tstack(); // Destructor to clean up the stack
        bool empty() const; // Function to check if the stack is empty
        bool full() const; // Function to check if the stack is full
        void push(T); // Function to push an element onto the stack
        T top() const; // Function to get the top element of the stack
        void pop(); // Function to pop the top element off the stack
};

template <typename T>
tstack<T>::tstack() : tos(nullptr) {} // Constructor to initialize tos to nullptr

template <typename T>
bool tstack<T>::empty() const {
    return tos == nullptr; // Return true if tos is nullptr, indicating the stack is empty
}

template <typename T>
tstack<T>::~tstack() {
    while (!empty()) { // While the stack is not empty
        pop(); // Pop elements off the stack to free memory
    }
}

template <typename T>
bool tstack<T>::full() const {
    return false; // The stack is never full in this implementation
}

template <typename T>
void tstack<T>::push(T data) {
    node<T>* new_node = new node<T>(data); // Create a new node with the given data
    if (tos == nullptr) {
        tos = new_node; // If the stack is empty, set tos to the new node
    } else {
        new_node->link = tos; // Link the new node to the current top of stack
        tos = new_node; // Update tos to point to the new node
    }
}

template <typename T>
T tstack<T>::top() const {
    assert(!empty()); // Assert that the stack is not empty
    return tos->data; // Return the data of the top node
}

template <typename T>
void tstack<T>::pop() {
    if (tos->link == nullptr) { // Check if there's only one node in the stack
        delete tos; // If there's only one node, delete it
        tos = nullptr; // Set tos to nullptr
    } else {
        node<T>* discard = tos; // Store the current top node in a temporary variable
        tos = tos->link; // Update tos to point to the next node
        delete discard; // Delete the old top node
    }
}
