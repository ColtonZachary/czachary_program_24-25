#include "theap.h"
#include "heap.h"
#include "task.h"

#include <cassert>
#include <iostream>
#include <random>
#include <algorithm>
using namespace std;

void white_box_test(int);

int main() {
    heap h1;
    assert(h1.size() == 0); // Check initial size
    h1.push(10);
    assert(h1.size() == 1); // Check size after one push
    assert(h1.top() == 10); // Check top element after one push
    h1.push(20);
    assert(h1.size() == 2); // Check size after second push
    assert(h1.top() == 20); // Check top element after second push
    h1.push(5);
    assert(h1.top() == 20); // Check top element after third push
    h1.push(30);
    assert(h1.top() == 30); // Check top element after fourth push

    heap mm;
    mm.push(80);
    assert(mm.check_integrity()); // Check integrity after one push
    mm.push(25);
    mm.push(57);
    mm.push(16);
    assert(mm.check_integrity()); // Check integrity after multiple pushes
    mm.push(10);
    mm.push(43);
    mm.push(29);
    assert(mm.check_integrity()); // Check integrity after multiple pushes
    mm.push(7);
    mm.push(9);
    mm.push(4);
    assert(mm.check_integrity()); // Check integrity after multiple pushes

    mm.pop(); // Remove the top element
    assert(mm.check_integrity()); // Check integrity after pop
    assert(mm.top() == 57); // Check top after pop

    for (int i = 0; i < 20; i++) {
        white_box_test(2000);
    }

    theap<task> mytasks;
    mytasks.push(task(1, 5, "Study for exam 1"));
    task t = mytasks.top(); // Get the top task
    t.print(); // Print the top task

    mytasks.push(task(2, 6, "Eat Dinner"));
    t = mytasks.top(); // Get the top task
    t.print(); // Print the top task

    mytasks.pop(); // Remove the top task
    cout << "After pop()" << endl;
    t = mytasks.top(); // Get the new top task
    t.print(); // Print the new top task

    return 0;
}

void white_box_test(int size) {
    random_device r;
    int data[size];
    for (int i = 0; i < size; i++) {
        data[i] = i;  // Sequential numbers
    }
    shuffle(data, data + size, default_random_engine(r())); // Shuffle the array to randomize order

    // heap h;
    theap<int> h; // Use theap instead of heap
    int max = data[0];
    for (int i = 0; i < size; i++) {
        if (data[i] > max) {
            max = data[i]; // Track the maximum value
        }
        h.push(data[i]);
        assert(h.check_integrity());
        assert(h.top() == max); // Ensure the top is always the maximum value
    }

    for (int i = size - 1; i >= 0; i--) {
        assert(h.top() == i); // Check that the top is the expected value
        h.pop();
        assert(h.check_integrity());

    }
}