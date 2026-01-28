#include "slist.h"
#include <cassert>
#include <random>
#include <algorithm>
//#include <iostream>
#include <limits>
#include <vector>

using namespace std;

void white_box_test(int); 
void erase_v(vector<int>&, int);
void insert_v(vector<int>&, int, int);

int main() {
    slist test; // Create an instance of the singly linked list 
    assert(test.size() == 0); // Check that the list is initially empty
    // Append some integers to the list
    test.append(10);
    assert(test.size() == 1); // Check that the list size is now 1
    test.append(20);
    assert(test.size() == 2); // Check that the list size is now 2
    test.append(30);
    assert(test.size() == 3); // Check that the list size is now 3

    // Verify the data at each position
    assert(test.get(0) == 10); // Check that the first element is 10
    assert(test.get(1) == 20); // Check that the second element is 20
    assert(test.get(2) == 30); // Check that the third element is 30

    slist m;
    // 20 40 10 30
    m.insert(0, 10); // Insert 10 at position 0
    m.insert(0, 20); // Insert 20 at position 0
    m.insert(2, 30); // Insert 30 at position 2
    m.insert(1, 40); // Insert 40 at position 1

    assert(m.get(0) == 20); // Check that the first element is now 20
    assert(m.get(1) == 40); // Check that the second element is now 40
    assert(m.get(2) == 10); // Check that the third element is now 10
    assert(m.get(3) == 30); // Check that the fourth element is now 30
    assert(m.size() == 4); // Check that the size of the list is now 4

    slist a1;
    a1.append(10); // Append 10 to the list
    a1.append(11); // Append 11 to the list
    a1.append(12); // Append 12 to the list
    a1.append(13); // Append 13 to the list
    a1.append(14); // Append 14 to the list
    a1.append(15); // Append 15 to the list

    assert(a1.size() == 6); // Check that the size of the list is now 6
    assert(a1.get(0) == 10); // Check that the first element is 10
    assert(a1.get(5) == 15); // Check that the second element is 15

    a1.erase(0); // Remove the first element (10)
    assert(a1.size() == 5); // Check that the size of the list is now 5
    assert(a1.get(0) == 11); // Check that the first element is now 11
    assert(a1.get(4) == 15); // Check that the last element is still 15

    a1.erase(3); // Remove the element at position 3 (14)
    assert(a1.size() == 4); // Check that the size of the list is now 4
    assert(a1.get(0) == 11); // Check that the first element is still 11
    assert(a1.get(2) == 13); // Check that the third element is now 13
    assert(a1.get(3) == 15); // Check that the last element is now 15

    a1.erase(3); // Remove the last element (15)
    assert(a1.size() == 3); // Check that the size of the list is now 3
    assert(a1.get(0) == 11); // Check that the first element is still 11
    assert(a1.get(1) == 12); // Check that the second element is now 12
    assert(a1.get(2) == 13); // Check that the third element is now 13

    a1.erase(0); // Remove the first element (11)
    a1.erase(0); // Remove the first element (12)
    a1.erase(0); // Remove the first element (13)
    assert(a1.size() == 0); // Check that the list is now empty

    slist b1;
    b1.append(20); // Append 20 to the list
    b1.append(21); // Append 21 to the list
    b1.append(22); // Append 22 to the list
    b1.append(23); // Append 23 to the list
    b1.append(24); // Append 24 to the list
    b1.append(25); // Append 25 to the list
    b1.append(26); // Append 26 to the list

    assert(b1.index_of(26) == 6); // Check that the index of 26 is 6
    assert(b1.index_of(25) == 5); // Check that the index of 25 is 5
    assert(b1.index_of(24) == 4); // Check that the index of 24 is 4
    assert(b1.index_of(23) == 3); // Check that the index of 23 is 3
    assert(b1.index_of(22) == 2); // Check that the index of 22 is 2
    assert(b1.index_of(21) == 1); // Check that the index of 21 is 1
    assert(b1.index_of(20) == 0); // Check that the index of 20 is 0

    assert(b1.index_of(90) == -1); // Check that the index of 90 is -1 (not found)
    assert(b1.index_of(88) == -1); // Check that the index of 88 is -1 (not found)


    // Whitebox testing for the slist class
    for (int i = 0; i < 20; i++) {
        white_box_test(2000); // Call the whitebox test function with the current index
    }
    
}

void white_box_test(int size) {
    random_device r; // Create a random device to seed the random number generator
    uniform_int_distribution<int> dist_10(1, 10); // Create a uniform distribution between 1 and 10
    uniform_int_distribution<int> dist_max(0, numeric_limits<int>::max()); // Create a uniform distribution between 0 and max int

    // for (int i = 0; i < 30; i++) {
    //     cout << dist_max(r) << " " ;
    // }
    // cout << endl; // Print a newline after displaying the random numbers

    int test_data[size];
    for (int i = 0; i < size; i++) {
        test_data[i] = i; // Initialize the test data array with sequential integers
    }
    shuffle(test_data, test_data + size, default_random_engine(r())); // Shuffle the test data array randomly

    // Create a singly linked list and a vector to compare results
    slist* p = new slist(); // Create a new instance of the slist class
    vector<int> v; 

    p->append(test_data[0]); // Append the first element of the test data to the list
    v.push_back(test_data[0]); // Add the first element to the vector
    for (int i = 1; i < size; i++) {
        int chance = dist_10(r); // Generate a random chance value between 1 and 10
        if (chance == 1) { // 10% chance
            p->insert(0, test_data[i]); // Insert the current test data element at the head of the list
            insert_v(v, 0, test_data[i]); // Insert the current test data element at the head of the vector

        } else if (chance == 2) { // 10% chance
            p->insert(p->size(), test_data[i]); // Insert the current test data element at the tail of the list
            v.push_back(test_data[i]); // Add the current test data element to the end of the vector

        } else { // 80% chance
            int pos = dist_max(r) % (p->size() + 1); // Generate a random position to insert the current test data element
            p->insert(pos, test_data[i]); // Insert the current test data element at the random position in the list
            insert_v(v, pos, test_data[i]); // Insert the current test data element at the random position in the vector
        }
    }
    assert(p->size() == v.size()); // Check that the size of the list matches the size of the vector
    for (int i = 0; i < v.size(); i++) {
        assert(v[i] == p->get(i)); // Check that the data in the list matches the data in the vector
    }

    // index_of testing
    for (int i = 0; i < v.size(); i++) {
        assert(p->index_of(v[i]) == i); // Check that the index of each element in the vector matches its position in the list
    }

    // erase testing
    for (int i = 0; i < size/2; i++) {
        int chance = dist_10(r); // Generate a random chance value between 1 and 10
        if (chance == 1) { // 10% chance
            p->erase(0); // Remove the head of the list
            erase_v(v,0); // Remove the head of the vector

        } else if (chance == 2) { // 10% chance
            p->erase(p->size() - 1); // Remove the tail of the list
            erase_v(v, v.size() - 1); // Remove the tail of the vector

        } else { // 80% chance
            int pos = dist_max(r) % p->size(); // Generate a random position to erase an element from the list
            p->erase(pos);
            erase_v(v, pos);
        }
    }

    assert(p->size() == v.size()); // Check that the size of the list matches the size of the vector after erasing elements
    for (int i = 0; i < p->size(); i++) {
        assert(v[i] == p->get(i)); // Check that the data in the list matches the data in the vector after erasing elements
    }

    delete p; // Clean up the dynamically allocated slist instance
}

void insert_v(vector<int>& v, int pos, int data) {
    vector<int>::iterator it = v.begin(); // Create an iterator to the beginning of the vector
    for (int i = 0; i < pos; i++) { // Traverse to the specified position
        ++it; // Move the iterator to the next position
    }
    v.insert(it, data); // Insert the data at the specified position
}

void erase_v(vector<int>& v, int pos) {
    vector<int>::iterator it = v.begin(); // Create an iterator to the beginning of the vector
    for (int i = 0; i < pos; i++) { // Traverse to the specified position
        ++it; // Move the iterator to the next position
    }
    v.erase(it); // Erase the element at the specified position
}