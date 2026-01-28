#include "heap.h"
#include <cassert>

heap::heap() {
    elements.push_back(0); // Initialize with a dummy element at index 0
}

int heap::index_left_child(int pos) const { // Left child is at 2 * pos
    return 2 * pos; 
}

int heap::index_right_child(int pos) const { // Right child is at 2 * pos + 1
    return 2 * pos + 1;
}

int heap::index_parent(int pos) const { // Parent is at pos / 2
    return pos / 2;
}

int heap::value_left_child(int pos) const { // Get the value of the left child
    return elements[2 * pos];
}

int heap::value_right_child(int pos) const { // Get the value of the right child
    return elements[2 * pos + 1];
}

int heap::value_parent(int pos) const { // Get the value of the parent
    return elements[pos / 2];
}

void heap::push(int data) { // Add a new element to the heap
    elements.push_back(0); // Add a new element at the end
    int index = elements.size() - 1; // Get the index of the new element

    // demote parent if the new element is larger
    while (index > 1 && value_parent(index) < data) {
        elements[index] = value_parent(index); // Move parent down (demoted)
        index = index_parent(index); // Move up to the parent
        
    }
    elements[index] = data; // Set the value of the new element
}

int heap::top() const { // Print the top element of the heap
    assert(size() > 0); // Ensure the heap is not empty
    return elements[1]; // The top element is at index 1
}

int heap::size() const { // Return the size of the heap
    return elements.size() - 1; // Exclude the dummy element at index 0
}

void heap::pop() {
    int last_value = elements[elements.size() - 1]; // Get the last element
    elements.pop_back(); // Remove the last element
    if (size() == 0) return; // If the heap is now empty, nothing to do
    elements[1] = last_value; // Move the last element to the top temperarily
    fix_heap();
}

// Precondition: last node was moved to the top
void heap::fix_heap() { // Restore the heap property after popping
    int root = elements[1]; // Start from the root // value of last node removed
    int last_index = elements.size() - 1; // Last index in the heap

    int index = 1; // Start at the root index

    for ( ; ; ){ // Same as while(true)
        int child_index = index_left_child(index); // Get the left child index
        if (child_index > last_index) break; // No children, exit loop

        int child_value = value_left_child(index); // Get the left child value
        if (index_right_child(index) <= last_index && value_right_child(index) > child_value) { // If right child exists
            child_index = index_right_child(index); // Use right child if larger
            child_value = value_right_child(index);
        }

        // If the root is larger than the largest child, we're done
        if (root >= child_value) {
            break;
        }
        // Move the larger child up (Promote child)
        elements[index] = child_value;
        index = child_index;
    }

    elements[index] = root; // Place the root value in its final position
}

bool heap::check_integrity() const {
    int last_index = elements.size() - 1; // Last index in the heap
    for (int i = 2; i <= last_index; i++) { // Start from index 2
        int me = elements[i]; // Get the current element
        int parent = value_parent(i); // Get the parent value
        if (parent < me) {
            return false; // Heap property violated
        }
    }
    return true;
}