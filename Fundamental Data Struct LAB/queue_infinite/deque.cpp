#include "deque.h"
#include <cassert>

//using namespace std;

deque::deque() : pfront(nullptr), pback(nullptr), length(0) {} // Constructor initializes an empty deque

deque::~deque() {
    while (!empty()) {
        pop_front(); // Clear the deque by popping all elements from the front
    }
} // Destructor cleans up the deque by removing all nodes

deque::node::node(int d) : data(d), next(nullptr), prev(nullptr) {} // Node constructor initializes data and sets next and prev to nullptr

bool deque::empty() const {
    return length == 0; // Returns true if the deque is empty
}

bool deque::full() const {
    return false; // A deque is never full in this implementation, so it always returns false
}

int deque::get_length() const {
    return length; // Returns the current length of the deque
}

void deque::push_back(int data) {
    node* p = new node(data); // Create a new node with the given data
    if (empty()) {
        pfront = pback = p; // If the deque is empty, set both front and back to the new node
    } else {
        pback->next = p; // Link the current back node to the new node
        p->prev = pback; // Set the previous pointer of the new node to the current back
        pback = p; // Update the back pointer to the new node
    }
    ++length; // Increment the length of the deque
}

void deque::push_front(int data) {
    node* p = new node(data); // Create a new node with the given data
    if (empty()) {
        pfront = pback = p; // If the deque is empty, set both front and back to the new node
    } else {
        pfront->prev = p; // Link the new node to the current front
        p->next = pfront; // Set the next pointer of the new node to the current front
        pfront = p; // Update the front pointer to the new node
    }
    ++length; // Increment the length of the deque
}

int deque::front() const {
    assert(!empty()); // Ensure the deque is not empty before accessing the front
    return pfront->data; // Return the data at the front of the deque
}

int deque::back() const {
    assert(!empty()); // Ensure the deque is not empty before accessing the back
    return pback->data; // Return the data at the back of the deque
}

void deque::pop_front() {
    assert(!empty()); // Ensure the deque is not empty before popping the front
    if (length == 1) {
        delete pfront; // If there's only one element, delete it
        pfront = pback = nullptr; // Set both front and back to nullptr
    } else {
        node* discard = pfront; // Temporarily store the front node
        pfront = pfront->next; // Move the front pointer to the next node
        pfront->prev = nullptr; // Set the previous pointer of the new front to nullptr
        delete discard; // Delete the old front node
    }
    --length; // Decrement the length of the deque
}

void deque::pop_back() {
    assert(!empty()); // Ensure the deque is not empty before popping the back
    if (length == 1) {
        delete pback; // If there's only one element, delete it
        pfront = pback = nullptr; // Set both front and back to nullptr
    } else {
        node* discard = pback; // Temporarily store the back node
        pback = pback->prev; // Move the back pointer to the previous node
        pback->next = nullptr; // Set the next pointer of the new back to nullptr
        delete discard; // Delete the old back node
    }
    --length; // Decrement the length of the deque
}