#pragma once

class TreeNode {
public:
    int studentID; // Unique identifier for the student
    int score; // Score of the student
    TreeNode* left; // Pointer to the left child
    TreeNode* right; // Pointer to the right child

    TreeNode(int, int); // Constructor to initialize a TreeNode with student ID and score
};

class ScoreBST {

private:
    TreeNode* root; // Pointer to the root of the binary search tree
 
    void insert(TreeNode*, int, int); // Helper function to insert a new node
    void inOrderTraversal(TreeNode*) const; // Helper function for in-order traversal
    void preorderTraversal(TreeNode*) const; // Helper function for pre-order traversal
    void postorderTraversal(TreeNode*) const; // Helper function for post-order traversal
public:
    ScoreBST(); 
    ~ScoreBST();
    void insert(int, int); // Public method to insert a new student ID and score
    void displayAllTraversals() const; // Public method to display all traversals of the tree

};
    