#pragma once

class fque {
    private:
        int* parray; // Pointer to the array that holds the queue elements
        int capacity; // Maximum number of elements the queue can hold
        int ifront; // Index of the front element
        int iback; // Index of the back element
        int length; // Current number of elements in the queue

    public:
        fque(int); // Constructor to initialize the queue with a given capacity
        ~fque(); // Destructor to clean up the allocated memory
        bool empty() const; // Check if the queue is empty
        bool full() const; // Check if the queue is full
        int get_length() const; // Get the current length of the queue
        void push(int); // Add an element to the back of the queue
        void pop(); // Remove the front element from the queue
        int front() const; // Get the front element of the queue

};