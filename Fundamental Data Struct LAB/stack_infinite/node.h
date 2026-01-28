#pragma once

class node { // Node class definition
    private:
        int data; // Data part of the node
        node* link; // Pointer to the next node
    public:
        node(int); // Constructor to initialize data and link
        ~node(); // Destructor to decrement instance count
        static int instances;
    friend class istack; // Declare istack as a friend class to access private members
};
