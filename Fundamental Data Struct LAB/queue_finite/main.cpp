#include "fque.h"
#include <ctime>
#include <random>
#include <algorithm>
#include <cassert>
using namespace std;

void white_box_test(int); // Forward declaration of the white box test function

int main() {
    fque q1(5); // Create a queue with a capacity of 
    assert(q1.empty()); // Check if the queue is empty
    assert(q1.get_length() == 0); // Check the length of the queue
    assert(!q1.full()); // Check if the queue is not full

    q1.push(10); // Add an element to the queue
    assert(q1.front() == 10); // Check the front element of the queue
    assert(!q1.empty()); // Check if the queue is not empty

    q1.push(20); // Add another element to the queue
    assert(q1.front() == 10); // Check the front element again

    q1.push(30); // Add a third element to the queue
    assert(q1.front() == 10); // Check the front element again
    assert(q1.get_length() == 3); // Check the length of the queue

    q1.push(40); // Add a fourth element to the queue
    assert(q1.front() == 10); // Check the front element again

    q1.push(50); // Add a fifth element to the queue
    assert(q1.front() == 10); // Check the front element again
    assert(q1.full()); // Check if the queue is full

    q1.pop(); // Remove the front element
    assert(q1.front() == 20); // Check the new front element

    q1.pop(); // Remove the next front element
    assert(q1.front() == 30); // Check the new front element

    q1.push(60); // Add a new element to the queue
    assert(!q1.full()); // Check if the queue is not full

    q1.pop(); // Remove the front element
    assert(q1.front() == 40); // Check the new front element

    q1.pop(); // Remove the next front element
    assert(q1.front() == 50); // Check the new front element

    q1.pop(); // Remove the next front element
    assert(q1.front() == 60); // Check the new front element

    assert(q1.get_length() == 1); // Check the length of the queue

    q1.pop(); // Remove the last element
    assert(q1.empty()); // Check if the queue is empty again
    assert(q1.get_length() == 0); // Check the length of the queue again

    q1.push(100); // Add an element to the queue
    assert(!q1.empty()); // Check if the queue is not empty
    assert(q1.front() == 100); // Check the front element of the queue

    q1.push(101); // Add another element to the queue
    assert(q1.front() == 100); // Check the front element again

    q1.pop(); // Remove the front element
    assert(q1.front() == 101); // Check the new front element

    for (int i = 0; i < 20; i++) {
        white_box_test(1000); // Perform white box testing on the fque class
    }
}

void white_box_test(int size) {  // Function to perform white box testing on the fque class
    int test_data[size];
    for (int i = 0; i < size; i++) {
        test_data[i] = i; // Initialize test data
    }
    unsigned int seed = 0; // Seed for random number generation
    shuffle(test_data, test_data + size, default_random_engine(seed)); // Shuffle the test data

    fque* p = new fque(size); // Create a queue with the given size
    assert(p->empty()); // Check if the queue is empty
    assert(!p->full()); // Check if the queue is not full
    assert(p->get_length() == 0); // Check the length of the queue

    // Fill and empty half of the queue
    for (int i = 0; i < size / 2; i++) { // Push elements into the queue
        p->push(test_data[i]); // Add elements to the queue
        assert(p->front() == test_data[0]); // Check the front element
        assert(p->get_length() == i + 1); // Check the length of the queue
        assert(!p->empty()); // Check if the queue is not empty
    }

    for (int i = 0; i < size / 2; i++) { // Pop elements from the queue
        assert(p->front() == test_data[i]); // Check the front element
        p->pop(); // Remove elements from the queue
        assert(p->get_length() == size / 2 - (i+1)); // Check the length of the queue
    }
    assert(p->empty()); // Check if the queue is empty after popping all elements

    int rounds = size / 100; // Number of rounds to test
    if (rounds < 10) rounds = 10; // Ensure at least 10 rounds

    for (int n = 0; n < rounds; n ++) { // Repeat the process for the remaining elements
        for (int i = 0; i < size; i++) { // Push elements into the queue
            p->push(test_data[i]);
            assert(p->front() == test_data[0]); // Check the front element
            assert(p->get_length() == i + 1); // Check the length of the queue
            assert(!p->empty()); // Check if the queue is not empty
        }
        assert(p->full()); // Check if the queue is full

        for (int i = 0; i < size; i++) { // Pop elements from the queue
            assert(p->front() == test_data[i]);
            p->pop();
            assert(p->get_length() == size - (i + 1)); // Check the length of the queue
        }
        assert(p->empty()); // Check if the queue is empty after popping all elements
    }


    delete p; // Clean up
}