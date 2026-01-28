#pragma once
#include <vector>
#include <cassert>
using namespace std;

template<typename T>
class theap {
private:
    vector<T> elements;
    int index_left_child(int) const; 
    int index_right_child(int) const;
    int index_parent(int) const;
    T value_left_child(int) const;
    T value_right_child(int) const;
    T value_parent(int) const;
    void fix_theap();

public:
    theap();
    void push(T);
    T top() const;
    int size() const;
    void pop();
    bool check_integrity() const;

};

template<typename T>
theap<T>::theap() {
    elements.push_back(0); // Initialize with a dummy element at index 0
}

template<typename T>
int theap<T>::index_left_child(int pos) const { // Left child is at 2 * pos
    return 2 * pos; 
}

template<typename T>
int theap<T>::index_right_child(int pos) const { // Right child is at 2 * pos + 1
    return 2 * pos + 1;
}

template<typename T>
int theap<T>::index_parent(int pos) const { // Parent is at pos / 2
    return pos / 2;
}

template<typename T>
T theap<T>::value_left_child(int pos) const { // Get the value of the left child
    return elements[2 * pos];
}

template<typename T>
T theap<T>::value_right_child(int pos) const { // Get the value of the right child
    return elements[2 * pos + 1];
}

template<typename T>
T theap<T>::value_parent(int pos) const { // Get the value of the parent
    return elements[pos / 2];
}

template<typename T>
void theap<T>::push(T data) { // Add a new element to the theap
    elements.push_back(0); // Add a new element at the end
    int index = elements.size() - 1; // Get the index of the new element

    // demote parent if the new element is larger
    while (index > 1 && value_parent(index) < data) {
        elements[index] = value_parent(index); // Move parent down (demoted)
        index = index_parent(index); // Move up to the parent
        
    }
    elements[index] = data; // Set the value of the new element
}

template<typename T>
T theap<T>::top() const { // Print the top element of the theap
    assert(size() > 0); // Ensure the theap is not empty
    return elements[1]; // The top element is at index 1
}

template<typename T>
int theap<T>::size() const { // Return the size of the theap
    return elements.size() - 1; // Exclude the dummy element at index 0
}

template<typename T>
void theap<T>::pop() {
    T last_value = elements[elements.size() - 1]; // Get the last element
    elements.pop_back(); // Remove the last element
    if (size() == 0) return; // If the theap is now empty, nothing to do
    elements[1] = last_value; // Move the last element to the top temperarily
    fix_theap();
}

template<typename T>
// Precondition: last node was moved to the top
void theap<T>::fix_theap() { // Restore the theap property after popping
    T root = elements[1]; // Start from the root // value of last node removed
    int last_index = elements.size() - 1; // Last index in the theap

    int index = 1; // Start at the root index

    for ( ; ; ){ // Same as while(true)
        int child_index = index_left_child(index); // Get the left child index
        if (child_index > last_index) break; // No children, exit loop

        T child_value = value_left_child(index); // Get the left child value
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

template<typename T>
bool theap<T>::check_integrity() const {
    int last_index = elements.size() - 1; // Last index in the theap
    for (int i = 2; i <= last_index; i++) { // Start from index 2
        T me = elements[i]; // Get the current element
        T parent = value_parent(i); // Get the parent value
        if (parent < me) {
            return false; // theap property violated
        }
    }
    return true;
}