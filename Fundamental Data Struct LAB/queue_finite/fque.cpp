#include "fque.h"
#include <cassert>

fque::fque(int c) : capacity(c), length(0), ifront(0), iback(-1) { // Initialize the queue
    parray = new int[capacity];
}

fque::~fque() { // Destructor to clean up the allocated memory
    delete[] parray;
}

bool fque::empty() const {
    return length == 0; // Check if the queue is empty
}

bool fque::full() const {
    return length == capacity; // Check if the queue is full
}

int fque::get_length() const {
    return length; // Return the current length of the queue
}

void fque::push(int data) { // Add an element to the back of the queue
    assert(!full());
    iback = ++iback % capacity;
    parray[iback] = data;
    ++length;
}

void fque::pop() { // Remove the front element from the queue
    assert(!empty());
    ifront = ++ifront % capacity;
    --length;
}

int fque::front() const {
    assert(!empty());
    return parray[ifront]; // Return the front element of the queue
}