#include <cassert>
#include <algorithm>
#include <random>
#include <iostream>
#include <ctime>

using namespace std;

#include "fstack.h"

void white_box_test(int);

int main()
{
    fstack s1(5);
    // int n = s1.top(); // This will cause an error
    assert(s1.empty() == true); // Check if the stack is initially empty
    s1.push(100); // Push an element onto the stack
    assert(s1.empty() == false);
    assert(s1.top() == 100); // Check the top element
    s1.push(200);
    assert(s1.top() == 200);
    s1.push(300);
    s1.push(400);
    s1.push(500);
    assert(s1.full()); // Check if the stack is full after pushing 5 elements
    // s1.push(600); // This will cause an overflow if the stack size is exceeded
    
    s1.pop(); // Pop the top element
    assert(!s1.full()); // Check if the stack is not full after popping
    assert(s1.top() == 400);
    s1.pop();
    assert(s1.top() == 300);
    s1.pop();
    assert(s1.top() == 200);
    s1.pop();
    assert(s1.top() == 100);
    s1.pop(); // Pop the last element
    assert(s1.empty());// Check if the stack is empty after popping all elements
    
    // Whitebox testing
    for (int i = 0; i < 20; i++) { // Perform multiple white box tests
        white_box_test(500);
    }

}
// Whitebox testing function
void white_box_test(int size) {
    int test_data[size];
    for (int i = 0; i < size; i++){ // Initialize the test data
        test_data[i] = i;
    }
    // Shuffle
    unsigned int seed = time(0); // Seed for random number generator // Use current time to ensure different results each run
    shuffle(test_data, test_data + size, default_random_engine(seed)); // Shuffle the test data

    fstack* p = new fstack(size); // Create a stack with the given size
    assert(p->empty()); // Check if the stack is initially empty
    assert(!p->full()); // Check if the stack is not full initially
    for (int i = 0; i < size; i++) { // Push shuffled data onto the stack
        p->push(test_data[i]);
    }
    assert(!p->empty()); // Check if the stack is not empty after pushing elements
    assert(p->full()); // Check if the stack is full after pushing all elements
    for (int i = size - 1; i >= 0; i--) { // Check the top element after each push
        assert(p->top() == test_data[i]);
        p->pop(); // Pop the top element
    }
    assert(p->empty()); // Check if the stack is empty after popping all elements

    delete p; // Clean up the stack
    
//     for (int i = 0; i < size; i++) { // Print the shuffled test data
//         cout << test_data[i] << " ";
//     }
//     cout << endl;
// 
}

