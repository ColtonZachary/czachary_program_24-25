#include <cassert>
#include <algorithm>
#include <ctime>
#include <random>
using namespace std;

#include "istack.h"
void test();
void white_box_test(int);

int main()
{
    istack s1;
    assert(s1.empty()); // Assert that the stack is initially empty
    assert(!s1.full()); // Assert that the stack is not full

    s1.push(50); // Push 50 onto the stack
    assert(s1.top() == 50);
    s1.push(51); // Push 51 onto the stack
    assert(s1.top() == 51);
    s1.push(52); // Push 52 onto the stack
    assert(s1.top() == 52);

    s1.pop();
    assert(s1.top() == 51);
    s1.pop();
    assert(s1.top() == 50);
    s1.pop();
    assert(s1.empty()); // Assert that the stack is empty after popping all elements

    int n1 = node::instances; 
    test();
    for (int i = 0; i < 100; i++) {
        white_box_test(500);
    }
    int n2 = node::instances;
    assert(n1==n2); // Assert that the number of node instances remains the same before and after the test function

}

void white_box_test(int size) { // White box test to check for memory leaks
    int test_data[size]; // Array to hold test data
    for (int i = 0; i < size; i++) { // Initialize test data with sequential values
        test_data[i] = i;
    }
    unsigned int seed = time(0); // Seed for random number generation
    shuffle(test_data, test_data + size, default_random_engine(seed)); // Shuffle the test data

    istack* p = new istack; // Create a new stack
    assert(p->empty());
    assert(!p->full());

    p->push(test_data[0]); // Push the first element onto the stack
    assert(!p->empty()); // Assert that the stack is not empty
    assert(p->top() == test_data[0]); // Assert that the top element is the first pushed element
    for (int i = 1; i < size; i++) {
        p->push(test_data[i]); // Push shuffled data onto the stack
    }

    for (int i = size - 1; i >= 0; i--) {
        assert(p->top() == test_data[i]); // Assert that the top element matches the expected value
        p->pop(); // Pop the top element off the stack
    }
    assert(p->empty()); // Assert that the stack is empty after popping all elements
    
    delete p; // Delete the stack to free memory
}

void test() { // Test for memory leaks
    istack* p = new istack();
    p->push(1);
    p->push(2);
    p->push(3);
    delete p;
    // assert(node::instances == 0); // Assert that there are no memory leaks (all nodes should be deleted)
}