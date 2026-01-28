#pragma once
#include <vector>
using namespace std;
class heap {
private:
    vector<int> elements;
    int index_left_child(int) const; 
    int index_right_child(int) const;
    int index_parent(int) const;
    int value_left_child(int) const;
    int value_right_child(int) const;
    int value_parent(int) const;
    void fix_heap();

public:
    heap();
    void push(int);
    int top() const;
    int size() const;
    void pop();
    bool check_integrity() const;

};
