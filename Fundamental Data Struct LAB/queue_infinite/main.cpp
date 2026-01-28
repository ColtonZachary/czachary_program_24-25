#include <cassert>
#include <ctime>
#include <random>
#include <vector>
//#include <iostream>

using namespace std;

#include "deque.h"

void white_box_test(int); // Function prototype for white box testing
void push_front_vector(vector<int>&, int); // Function prototype to insert an element at the front of the vector
void pop_front_vector(vector<int>& ); // Function prototype to remove the front element from the vector

int main(){
    deque q1;
    assert(q1.empty()); // Check if the deque is empty
    assert(!q1.full()); // Check if the deque is not full
    assert(q1.get_length() == 0); // Check if the length is 0

    q1.push_back(10); // Add an element to the back of the deque
    assert(q1.front() == 10); // Check if the front element is 10
    assert(q1.back() == 10); // Check if the back element is 10

    q1.push_back(20); // Add another element to the back of the deque
    assert(q1.front() == 10); // Check if the front element is 10
    assert(q1.back() == 20); // Check if the back element is 20
    assert(q1.get_length() == 2); // Check if the length is now 2

    q1.push_front(99); // Add an element to the front of the deque
    assert(q1.get_length() == 3); // Check if the length is now 3
    assert(q1.front() == 99); // Check if the front element is now 99
    assert(q1.back() == 20); // Check if the back element is still 20

    q1.push_front(88); // Add another element to the front of the deque
    assert(q1.get_length() == 4); // Check if the length is now 4
    assert(q1.front() == 88); // Check if the front element is now 88
    assert(q1.back() == 20); // Check if the back element is still 20

    q1.pop_front(); // Remove the front element
    assert(q1.get_length() == 3); // Check if the length is now 3
    assert(q1.front() == 99); // Check if the front element is now 99
    assert(q1.back() == 20); // Check if the back element

    q1.pop_front(); // Remove the front element again
    assert(q1.get_length() == 2); // Check if the length is now 2
    assert(q1.front() == 10); // Check if the front element is 10
    assert(q1.back() == 20); // Check if the back element is 20

    q1.pop_front(); // Remove the front element again
    assert(q1.get_length() == 1); // Check if the length is now 1
    assert(q1.front() == 20); // Check if the front element is 20
    assert(q1.back() == 20); // Check if the back element is

    q1.pop_front(); // Remove the last element
    assert(q1.empty()); // Check if the deque is now empty
    assert(q1.get_length() == 0); // Check if the length is now 0

    deque q2; // Create another deque
    q2.push_back(10); // Add an element to the back of the second deque
    q2.push_back(20); // Add an element to the back of the second deque
    q2.push_front(30); // Add an element to the front of the second deque
    q2.push_front(40); // Add another element to the front of the second deque
    q2.push_back(50); // Add an element to the back of the second deque

    assert(q2.front() == 40); // Check if the front element of the second deque is 40
    assert(q2.back() == 50); // Check if the back element of the second deque is 50
    assert(q2.get_length() == 5); // Check if the length of the second deque is 5

    q2.pop_back(); // Remove the back element from the second deque    
    assert(q2.front() == 40); // Check if the front element of the second deque is still 40
    assert(q2.back() == 20); // Check if the back element of the second deque is now 20
    assert(q2.get_length() == 4); // Check if the length of the second deque is now 4

    q2.pop_back(); // Remove the back element again
    assert(q2.front() == 40); // Check if the front element of the second deque is still 40
    assert(q2.back() == 10); // Check if the back element of the second deque is now 10
    assert(q2.get_length() == 3); // Check if the length of the second deque is now 3

    q2.pop_back(); // Remove the back element again
    assert(q2.front() == 40); // Check if the front element of the second deque is still 40
    assert(q2.back() == 30); // Check if the back element of the second deque is now 30
    assert(q2.get_length() == 2); // Check if the length of the second deque is now 2

    q2.pop_back(); // Remove the back element again
    assert(q2.front() == 40); // Check if the front element of the second deque is still 40
    assert(q2.back() == 40); // Check if the back element of the second deque is now 40
    assert(q2.get_length() == 1); // Check if the length of the second deque is now 1

    q2.pop_back(); // Remove the last element
    assert(q2.empty()); // Check if the second deque is now empty

    // White box testing
    for (int i = 0; i < 30; i++) {
        white_box_test(5000); // Perform white box testing 
    }
}

void white_box_test(int size) {
    default_random_engine gen(time(0)); // Seed the random number generator
    uniform_int_distribution<int> dist(1, 6); // Create a uniform distribution for random numbers

    // for (int i = 0; i < 100; i++) cout << dist(gen) << " "; // Generate and print 100 random numbers
    // cout << endl;

    deque test; // Create a new deque
    vector<int> v; // Create a vector to store elements
    assert(test.empty()); // Check if the deque is empty

    for (int i = 0; i < size; i++) {
        switch (dist(gen)) { // Randomly choose an operation
            case 1: case 2: // push front
                test.push_front(i);
                push_front_vector(v, i); // Store the pushed element in the vector
                break;
            case 3: case 4: // push back
                test.push_back(i);
                v.push_back(i); // Store the pushed element in the vector
                break;
            case 5: // pop front
                if (test.empty()) break;
                test.pop_front(); // Remove the front element
                pop_front_vector(v); // Remove the front element from the vector
                break;
            case 6: // pop back
                if (test.empty()) break;
                test.pop_back(); // Remove the back element
                v.pop_back(); // Remove the last element from the vector
                break;
        }
    }

    // Camparing the deque and vector
    // cout << "# of data: " << v.size() << endl;
    assert(v.size() == test.get_length()); // Check if the size of the vector matches the length of the deque
    for (int i = 0; i < v.size(); i++) {
        assert(test.front() == v[i]); // Check if the front of the deque matches the vector
        test.pop_front(); // Remove the front element from the deque
    }
}

void push_front_vector(vector<int>& v, int data) { // Function to insert an element at the front of the vector
    vector<int>::iterator it = v.begin(); // Get an iterator to the beginning of the vector
    v.insert(it, data); // Insert the new element at the front of the vector
}

void pop_front_vector(vector<int>& v) { // Function to remove the front element from the vector
    vector<int>::iterator it = v.begin(); // Get an iterator to the beginning of the vector
    v.erase(it); // Erase the front element from the vector
}