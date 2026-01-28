#include "istack.h"
#include <cassert>

istack::istack() : tos(nullptr) {} // Constructor to initialize tos to nullptr

bool istack::empty() const {
    return tos == nullptr; // Return true if tos is nullptr, indicating the stack is empty
}

istack::~istack() {
    while (!empty()) { // While the stack is not empty
        pop(); // Pop elements off the stack to free memory
    }
}

bool istack::full() const {
    return false; // The stack is never full in this implementation
}

void istack::push(int data) {
    node* new_node = new node(data); // Create a new node with the given data
    if (tos == nullptr) {
        tos = new_node; // If the stack is empty, set tos to the new node
    } else {
        new_node->link = tos; // Link the new node to the current top of stack
        tos = new_node; // Update tos to point to the new node
    }
}

int istack::top() const {
    assert(!empty()); // Assert that the stack is not empty
    return tos->data; // Return the data of the top node
}

void istack::pop() {
    if (tos->link == nullptr) { // Check if there's only one node in the stack
        delete tos; // If there's only one node, delete it
        tos = nullptr; // Set tos to nullptr
    } else {
        node* discard = tos; // Store the current top node in a temporary variable
        tos = tos->link; // Update tos to point to the next node
        delete discard; // Delete the old top node
    }
}