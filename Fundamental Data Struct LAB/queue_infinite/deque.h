#pragma once

class deque { // Deque class definition
private:
    class node { // Node class for the deque
    public:
        int data; // Data stored in the node
        node* next; // Pointer to the next node
        node* prev; // Pointer to the previous node
        node(int);  // Constructor to initialize the node with data
    };
    node* pfront; // Pointer to the front node of the deque
    node* pback; // Pointer to the back node of the deque
    int length; // Current length of the deque
public:
    deque(); // Constructor to initialize an empty deque
    ~deque(); // Destructor to clean up the deque
    bool empty() const; // Returns true if the deque is empty
    bool full() const; // Returns true if the deque is full (always false in this implementation)
    int get_length() const; // Returns the current length of the deque
    void push_back(int); // Adds an element to the back of the deque
    void push_front(int); // Adds an element to the front of the deque
    void pop_front(); // Removes the front element from the deque
    void pop_back();  // Removes the back element from the deque
    int front() const; // Returns the data at the front of the deque
    int back() const;  // Returns the data at the back of the deque
};