#include "task.h"
#include <iostream>
using namespace std;

task::task(int i) : id(-1), priority(-1), todo("N/A") {} // Constructor for vector initialization at index 0 of heap

task::task(int i, int p, string t) : id(i), priority(p), todo(t) {} // Constructor to initialize task attributes

void task::print() const { // Print the task details
    cout << "Task ID: " << id << ", Priority: " << priority << ", Todo: " << todo << endl;
}

bool task::operator<(const task& other) const { // Compare tasks based on priority
    return priority < other.priority; // Lower priority number means higher priority
}

bool task::operator>(const task& other) const { // Compare tasks based on priority
    return priority > other.priority; // Higher priority number means lower priority
}

bool task::operator<=(const task& other) const { // Compare tasks based on priority
    return priority <= other.priority; // Lower or equal priority number means higher or equal priority
}

bool task::operator>=(const task& other) const { // Compare tasks based on priority
    return priority >= other.priority; // Higher or equal priority number means lower or equal priority
}