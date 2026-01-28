#include "slist.h"
#include <cassert>

slist::slist() : head(nullptr), tail(nullptr), count(0){} // Constructor initializes the list with no nodes

slist::~slist() { // Destructor to clean up the list
    while(count > 0) { // While there are nodes in the list
        erase(0); // Remove the head node
    }
}

slist::node::node(int d) : data(d), next(nullptr) {} // Node constructor initializes data and sets next to nullptr

void slist::append(int data) {
   node* p = new node(data); // Create a new node with the given data
   if(count == 0) { // If the list is empty
       head = tail = p; // Set head and tail to the new node
   } else {
       tail->next = p; // Link the current tail to the new node
       tail = p; // Update the tail to the new node
   }
   ++count; // Increment the count of nodes
}

int slist::size() const {
    return count; // Return the number of nodes in the list
}

int slist::get(int pos) const {
    assert(0 <= pos && pos < count); // Ensure the position is valid
    node* p = head; // Start from the head of the list
    for(int i = 0; i < pos; ++i) { // Traverse to the specified position
        p = p->next; // Move to the next node
    }
    return p->data; // Return the data at the specified position
}

void slist::insert(int pos, int data) {
    assert(0 <= pos && pos <= count); // Ensure the position is valid
    node* p = new node(data); // Create a new node with the given data

    if(pos == count /*|| count == 0*/) { // If inserting at the end or if the list is empty
        append(data); // Use append to handle the case of inserting at the head

    } else if (pos == 0) { // If inserting at the head
        node* p = new node(data); // Create a new node with the given data
        p->next = head; // Link the new node to the current head
        head = p; // Update the head to the new node
        ++count; // Increment the count of nodes

    } else { // inserting between nodes
        node* p = new node(data); // Create a new node with the given data
        node* left = head; // Start from the head
        for(int i = 0; i < pos - 1; i++) { // Traverse to the node before the insertion point
            left = left->next; // Move to the next node
        }
        p->next = left->next; // Link the new node to the next node
        left->next = p; // Link the previous node to the new node
        ++count; // Increment the count of nodes
    }
}

void slist::erase(int pos) {
    assert(0 <= pos && pos < count); // Ensure the position is valid
    if(count == 1) { // If deleting the head
        delete head; // If the position is 0, delete the head
        head = tail = nullptr; // Update the head to the next node

    } else if (pos == 0) { // If deleting the head
        node* discard = head; // Start from the head
        head = head->next; // Update the head to the next node
        delete discard; // Delete the old head

    } else if (0 < pos && pos < count -1) { // If deleting a node in the middle or end
        node* left = head; // Start from the head
        for(int i = 0; i < pos - 1; i++) { // Traverse to the node before the deletion point
            left = left->next; // Move to the next node
        }
        node* discard = left->next; // The node to be deleted is the next node
        left->next = left->next->next; // Link the previous node to the node after the one being deleted
        delete discard; // Delete the discarded node

    } else {
        node* left = head; // Start from the head
        for(int i = 0; i < pos - 1; i++) { // Traverse to the node before the deletion point
            left = left->next; // Move to the next node
        }
        delete tail; // If deleting the tail, delete it
        left->next = nullptr; // Set the next of the previous node to nullptr
        tail = left; // Update the tail to the previous node
    }
    --count; // Decrement the count of nodes
}

int slist::index_of(int data) const {
    assert(count > 0); // Ensure the list is not empty

    node* n = head; // Start from the head of the list
    int pos = 0; // Initialize position counter
    while (n != nullptr) { // Traverse the list
        if (n->data == data) break; // If the data matches, break the loop
        n = n->next; // Move to the next node
        ++pos; // Increment the position
    }

    if (n == nullptr) { // If the data was not found
        return -1; // Return -1 to indicate not found
    }
    return pos; // Return the position of the found data

}