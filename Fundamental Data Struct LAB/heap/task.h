#pragma once
#include <string>
using namespace std;

class task {
private:
    int id;
    int priority;
    string todo;
public:
    task(int); // For vector initialization at index 0 of heap
    task(int, int, string);
    bool operator<(const task&) const; // Compare tasks based on priority
    bool operator>(const task&) const; // Compare tasks based on priority
    bool operator<=(const task&) const; // Compare tasks based on priority
    bool operator>=(const task&) const; // Compare tasks based on priority

    void print() const; // Print the task details
};