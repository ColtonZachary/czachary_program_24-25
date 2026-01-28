#include "node.h"

int node::instances = 0; // Initialize static member variable

node::node(int d) : data(d), link(nullptr) { // Constructor to initialize data and set link to nullptr
    ++instances; // Increment the instance count when a new node is created
} 

node::~node() { // Destructor to decrement instance count
    --instances; // Decrement the instance count when a node is destroyed
}

