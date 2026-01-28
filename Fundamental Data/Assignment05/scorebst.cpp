#include "scorebst.h"
#include <cassert>
#include <iostream>
using namespace std;

TreeNode::TreeNode(int studentID, int score) // Constructor to initialize a TreeNode with student ID and score
    : studentID(studentID), score(score), left(nullptr), right(nullptr) {}

ScoreBST::ScoreBST() : root(nullptr) {} // Constructor initializes the root to nullptr

ScoreBST::~ScoreBST() { // Destructor to clean up the tree
    // Destructor logic to free memory would go here
    // A post-order traversal can be used to delete all nodes
    while (root) {
        // Find and delete the minimum node
        TreeNode* minNode = root; // Start with the root
        TreeNode* parent = nullptr; // To keep track of the parent node
        while (minNode->left) { // Traverse to the leftmost node
            parent = minNode; // Keep track of the parent
            minNode = minNode->left; // Move to the left child
        }
        // Remove the minimum node
        if (parent) { // If the minimum node is not the root
            parent->left = minNode->right; // If it has a right child, link it to the parent
        } else { // If the minimum node is the root
            root = minNode->right; // If the minimum node is the root, update the root
        }
        delete minNode; // Delete the minimum node
    }
}

void ScoreBST::insert(int studentID, int score) { // Public method to insert a new student ID and score
    if (!root) { // If the tree is empty, create the root node
        root = new TreeNode(studentID, score); // If the tree is empty, create the root node
    } else { // If the tree is not empty, call the helper function to insert
        insert(root, studentID, score); // Call the helper function to insert the new node
    }
}

void ScoreBST::insert(TreeNode* node, int studentID, int score) { // Helper function to insert a new node
    if (studentID < node->studentID) { // If the new student ID is less than the current node's ID
        if (node->left) { // If the left child exists, recurse into the left subtree
            insert(node->left, studentID, score); // If the left child exists, recurse into the left subtree
        } else { // If the left child does not exist, create a new left child
            node->left = new TreeNode(studentID, score); // If the left child does not exist, create a new left child
        }
    } else if (studentID > node->studentID) { // If the new student ID is greater than the current node's ID
        if (node->right) { // If the right child exists, recurse into the right subtree
            insert(node->right, studentID, score); // If the right child exists, recurse into the right subtree
        } else { // If the right child does not exist, create a new right child
            node->right = new TreeNode(studentID, score); // If the right child does not exist, create a new right child
        }
    } else { // If the student ID already exists
        // If the student ID already exists, we can choose to update the score
        node->score = score; // Update the score of the existing node
    }
}

void ScoreBST::inOrderTraversal(TreeNode* node) const { // Helper function for in-order traversal
    if (node) {
        inOrderTraversal(node->left); // Traverse the left subtree
        cout << "Student ID: " << node->studentID << ", Score: " << node->score << endl; // Print the current node
        inOrderTraversal(node->right); // Traverse the right subtree
    }
}

void ScoreBST::preorderTraversal(TreeNode* node) const { // Helper function for pre-order traversal
    if (node) {
        cout << "Student ID: " << node->studentID << ", Score: " << node->score << endl; // Print the current node
        preorderTraversal(node->left); // Traverse the left subtree
        preorderTraversal(node->right); // Traverse the right subtree
    }
}

void ScoreBST::postorderTraversal(TreeNode* node) const { // Helper function for post-order traversal
    if (node) {
        postorderTraversal(node->left); // Traverse the left subtree
        postorderTraversal(node->right); // Traverse the right subtree
        cout << "Student ID: " << node->studentID << ", Score: " << node->score << endl; // Print the current node
    }
}

void ScoreBST::displayAllTraversals() const { // Public method to display all traversals of the tree
    cout << "In-Order Traversal:" << endl;
    inOrderTraversal(root);
    cout << "Pre-Order Traversal:" << endl;
    preorderTraversal(root);
    cout << "Post-Order Traversal:" << endl;
    postorderTraversal(root);
}