#pragma once

class slist { // Singly Linked List class 
private:
    class node { // Node class for the linked list 
    public:
        int data; // Data stored in the node
        node* next; // Pointer to the next node in the list
        node(int); // Constructor to initialize node with data
    };
    node* head; // Pointer to the head of the list
    node* tail; // Pointer to the tail of the list
    int count; // Number of nodes in the list
public:
    slist(); // Constructor to initialize the list
    ~slist(); // Destructor to clean up the list
    void append(int); // Method to append a new node with given data to the end of the list
    int size() const; // Method to get the size of the list
    int get(int) const; // Method to get the data at a specific index
    void insert(int, int); // Method to insert a new node with given data at a specific index
    void erase(int); // Method to remove a node at a specific index
    int index_of(int) const; // Method to find the index of a specific data value
};