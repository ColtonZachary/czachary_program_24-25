#include "bstree.h"
#include <iostream>
#include <random>
#include <algorithm>
#include <vector>
#include <cassert>
using namespace std;

void f1(int);
void f2(int);

vector<int> visits;

int main(){
    bstree t1; // Create an instance of the binary search tree
    t1.insert(5); // Insert a value into the BST
    t1.insert(4); // Insert a value into the BST
    t1.insert(7); // Insert a value into the BST
    t1.insert(3); // Insert a value into the BST
    t1.insert(9); // Insert a value into the BST
    t1.insert(2); // Insert a value into the BST

    t1.inorder(f1); // Call the inorder traversal method to print the BST values
    cout << endl; // Print a newline for better readability

    const int N = 1000;
    int data[N];
    for (int i = 0; i < N; i++) {
        data[i] = i; // Initialize an array with values from 0 to N-1
    }

    random_device r; // Random number generator
    shuffle(data, data + N, default_random_engine(r())); // Shuffle the array randomly

    bstree t2; // Create another instance of the binary search tree

    for (int i = 0; i < N; i++) {
        t2.insert(data[i]); // Insert the shuffled values into the BST
    }
    t2.inorder(f2); // Call the inorder traversal method to print the BST values
    for (int i = 0; i < N; i++) {
        assert(i == visits[i]); // Check that the inorder traversal visits the values in sorted order
    }

    int S = 14;
    int value[] = {15, 20, 6, 7, 5, 19, 22, 1 , 3, 10, 30, 2, 14, 29}; // Array of values to insert into the BST
    bstree t3; // Create another instance of the binary search tree
    for (int i = 0; i < S; i++) {
        t3.insert(value[i]); // Insert additional values into the BST
    }
    cout << "Preorder: ";
    t3.preorder(f1);
    cout << endl; // Print a newline for better readability

    cout << "Postorder: ";
    t3.postorder(f1); // Call the postorder traversal method to print the BST values
    cout << endl; // Print a newline for better readability

    cout << "Inorder: ";
    t3.inorder(f1); // Call the inorder traversal method to print the BST values
    cout << endl; // Print a newline for better readability

    cout << "breadth first: ";
    t3.breadth_first(f1); // Call the breadth-first traversal method to print the BST values
    cout << endl; // Print a newline for better readability

    assert(t3.find_min() == 1); // Check that the minimum value in the BST is 1
    assert(t2.find_min() == 0); // Check that the minimum value in the second BST is 0

    assert(t3.leaf_count() == 4); // Check that the number of leaf nodes in the BST is 4
    assert(t3.node_count() == S); // Check that the number of nodes in the BST is equal to S
    assert(t3.layer_count() == 6); // Check that the layer count of the BST is 6
    assert(t3.height() == 5); // Check that the height of the BST is 5

    t3.erase(20); // Clear the BST to free memory
    assert(t3.layer_count() == 6); // Check that the layer count of the BST is 6
    assert(t3.node_count() == S-1); // Check that the BST is empty after erasure
    assert(t2.node_count() == N); // Check that the second BST still has N nodes
    assert(t3.height() == 5); // Check that the height of the BST is still 5 after erasure

    assert(t3.leaf_count() == 4); // Check that the number of leaf nodes in the BST is still 4 after erasure

    t3.erase(19); // Erase a leaf node
    assert(t3.leaf_count() == 3); // Check that the number of leaf nodes is now 3
    assert(t3.layer_count() == 6); // Check that the layer count of the BST is 6
    assert(t3.height() == 5); // Check that the height of the BST is still 5 

    t3.erase(2); // Erase a node with one child
    assert(t3.layer_count() == 5); // Check that the layer count of the BST is now 5
    assert(t3.height() == 4); // Check that the height of the BST is now 4


    return 0;
}

void f1(int n) {
    cout << "[" << n << "] "; // Print the value of n in square brackets
}

void f2(int n) {
    visits.push_back(n); // Store the value of n in the visits vector
}