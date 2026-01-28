#include "bstree.h"
#include <cassert>
#include <queue>
// #include <iostream>
using namespace std;

bstree::bstree() : rootp(nullptr) {}  // Constructor to initialize the BST with an empty root

bstree::node::node(int d) : data(d), left(nullptr), right(nullptr) {} // Constructor to initialize node with data

void bstree::insert(int data) {
    rootp = insert(rootp, data); // Call the helper method to insert a value into the BST
}

bstree::node* bstree::insert(node* r, int data) {
    if (r == nullptr) {
        r = new node(data); // Create a new node if the current position is empty
    } else if (data < r->data) {
        r->left = insert(r->left, data); // Insert in the left subtree
    } else if (data > r->data) {
        r->right = insert(r->right, data); // Insert in the right subtree
    } // else {
        // data == r->data; // Duplicate values are not inserted
    // }
    return r; // Return the updated node pointer
}

void bstree::inorder(void (*f)(int)) const {
    inorder(rootp, f); // Start the inorder traversal from the root
}

void bstree::inorder(node* r, void (*f)(int)) const {
    if (r == nullptr) {
        return;
    }
    inorder(r->left, f); // Traverse the left subtree
    (*f)(r->data); // Call the function f with the current node's data
    inorder(r->right, f); // Traverse the right subtree
}

void bstree::preorder(void (*f)(int)) const {
    preorder(rootp, f); // Start the preorder traversal from the root
}

void bstree::preorder(node* r, void (*f)(int)) const {
    if (r == nullptr) {
        return;
    }
    (*f)(r->data); // Call the function f with the current node's data
    preorder(r->left, f); // Traverse the left subtree
    preorder(r->right, f); // Traverse the right subtree
}

void bstree::postorder(void (*f)(int)) const {
    postorder(rootp, f); // Start the postorder traversal from the root
}

void bstree::postorder(node* r, void (*f)(int)) const {
    if (r == nullptr) {
        return;
    }
    postorder(r->left, f); // Traverse the left subtree
    postorder(r->right, f); // Traverse the right subtree
    (*f)(r->data); // Call the function f with the current node's data
}

int bstree::find_min() const {
    assert(rootp != nullptr); // Ensure the tree is not empty
    return find_min(rootp); // Start the search for the minimum value from the root
}

int bstree::find_min(node* r) const {
    if (r->left == nullptr) {
        return r->data;
    } else {
        return find_min(r->left);
    }
}

void bstree::erase(int data) {
    assert(rootp != nullptr); // Ensure the tree is not empty before erasing
    rootp = erase(rootp, data); // Call the helper method to erase a value from the BST
}

bstree::node* bstree::erase(node* r, int data) {
    if (r == nullptr) {
        return nullptr; // Value not found
    }
    if (data == r->data) {
        // Node to be deleted found
        if (r->left != nullptr && r->right != nullptr) {
            // Node with two children: Find the inorder successor
            int minValue = find_min(r->right);
            r->data = minValue; // Replace with the inorder successor's value
            r->right = erase(r->right, minValue); // Erase the inorder successor
        } else { // Node with one or no children
            node* discard = r; // Node to be deleted
            r = (r->left != nullptr) ? r->left : r->right; // Replace with the non-null child
            delete discard; // Delete the node to be erased
        }
    } else if (data < r->data) {
        r->left = erase(r->left, data); // Erase from the left subtree
    } else if (data > r->data) {
        r->right = erase(r->right, data); // Erase from the right subtree
    }
    return r;
}

int bstree::node_count() const {
    return node_count(rootp); // Start counting nodes from the root
}

int bstree::node_count(node* r) const { // Helper method to count the number of nodes in the BST
    if (r == nullptr) {
        return 0;
    } else {
        return 1 + node_count(r->left) + node_count(r->right); // Count the current node plus the nodes in the left and right subtrees
    }
}

int bstree::leaf_count() const {
    return leaf_count(rootp); // Start counting leaf nodes from the root
}

int bstree::leaf_count(node* r) const { // Helper method to count the number of leaf nodes in the BST
    if (r == nullptr) {
        return 0;
    } else if (r->left == nullptr && r->right == nullptr) {
        return 1; // Leaf node found
    } else {
        return leaf_count(r->left) + leaf_count(r->right); // Count leaf nodes in both subtrees
    }
}

int bstree::layer_count() const {
    return layer_count(rootp); // Start counting layers from the root
}

int bstree::layer_count(node* r) const {
    if (r == nullptr) {
        return 0;
    } else if (r->left == nullptr && r->right == nullptr) {
        return 1; // Leaf node contributes one layer
    } else {
        int leftLayers = layer_count(r->left); // Count layers in the left subtree
        int rightLayers = layer_count(r->right); // Count layers in the right subtree
        return  leftLayers > rightLayers ? leftLayers + 1 : rightLayers + 1; // Return the maximum of both subtrees plus one for the current layer
    }
}

int bstree::height() const {
    return layer_count(rootp) - 1; // Height is the number of layers minus one 
}

void bstree::breadth_first(void (*f)(int)) const {
    if (rootp == nullptr) {
        return; // Tree is empty
    }
    queue<node*> q; // Create a queue to hold nodes for breadth-first traversal
    q.push(rootp); // Start with the root node

    while (!q.empty()) {
        node* n = q.front(); // Get the front node from the queue
        q.pop(); // Remove the front node from the queue
        if (n->left != nullptr) {
            q.push(n->left); // Add the left child to the queue if it exists
        }
        if (n->right != nullptr) {
            q.push(n->right); // Add the right child to the queue if it exists
        }
        (*f)(n->data); // Call the function f with the current node's data
    }
}

bstree::~bstree() {
    if (rootp == nullptr) {
        return; // Tree is empty
    }
    queue<node*> q; // Create a queue to hold nodes for breadth-first traversal
    q.push(rootp); // Start with the root node

    while (!q.empty()) {
        node* n = q.front(); // Get the front node from the queue
        q.pop(); // Remove the front node from the queue
        if (n->left != nullptr) {
            q.push(n->left); // Add the left child to the queue if it exists
        }
        if (n->right != nullptr) {
            q.push(n->right); // Add the right child to the queue if it exists
        }
        delete n; // Delete the current node to free memory}
    }
}