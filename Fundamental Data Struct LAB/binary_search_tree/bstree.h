#pragma once

class bstree { // Binary Search Tree class
    private:
    class node { // Node class for the BST
        public:
            int data; // Data stored in the node
            node* left; // Pointer to the left child
            node* right; // Pointer to the right child
            node(int); // Constructor to initialize node with data
    };

    node* rootp; // Pointer to the root of the BST
    node* insert(node*, int); // Helper method to insert a value recursively
    void inorder(node*, void (*)(int)) const; // Helper method for inorder traversal
    void preorder(node*, void (*)(int)) const; // Helper method for preorder traversal
    void postorder(node*, void (*)(int)) const; // Helper method for postorder traversal
    int find_min(node*) const; // Helper method to find the minimum value in the BST
    node* erase(node*, int); // Helper method to erase a value from the BST
    int node_count(node*) const; // Helper method to count the number of nodes in the BST
    int leaf_count(node*) const; // Helper method to count the number of leaf nodes in the BST
    int layer_count(node*) const; // Helper method to count the number of layers in the BST

    public:
    bstree(); // Constructor to initialize the BST
    ~bstree(); // Destructor to free memory
    void insert(int); // Method to insert a value into the BST
    void inorder(void (*)(int)) const; // Public method to start inorder traversal
    void preorder(void (*)(int)) const; // Public method to start preorder traversal
    void postorder(void (*)(int)) const; // Public method to start postorder traversal
    int find_min() const; // Public method to find the minimum value in the BST
    void erase(int); // Method to erase the BST (not implemented in this snippet
    int node_count() const; // Method to count the number of nodes in the BST
    int leaf_count() const; // Method to count the number of leaf nodes in the BST
    int layer_count() const; // Method to count the number of layers in the BST
    int height() const; // Method to calculate the height of the BST
    void breadth_first(void (*)(int)) const; // Method for breadth-first traversal (not implemented in this snippet)

};