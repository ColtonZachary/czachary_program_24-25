#pragma once

template <typename T>
class node { // Node class definition
    private:
        T data; // Data part of the node
        node<T>* link; // Pointer to the next node
    public:
        node(T); // Constructor to initialize data and link
        ~node(); // Destructor to decrement instance count
        static int instances;
    template<typename U> friend class tstack; // Declare istack as a friend class to access private members
};

template <typename T>
int node<T>::instances = 0; // Initialize static member variable

template <typename T>
node<T>::node(T d) : data(d), link(nullptr) { // Constructor to initialize data and set link to nullptr
    ++instances; // Increment the instance count when a new node is created
} 

template <typename T>
node<T>::~node() { // Destructor to decrement instance count
    --instances; // Decrement the instance count when a node is destroyed
}

