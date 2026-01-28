#include "score.h"
#include <cassert>
#include <iostream>
using namespace std;

ScoreList::ScoreList() : head(nullptr), tail(nullptr) {} // Constructor initializes an empty list
 
ScoreList::~ScoreList() { // Destructor to clean up the list
    scoreNode* current = head; // Start from the head of the list
    while (current) { // Traverse the list
        scoreNode* next = current->next; // Store the next node
        delete current; // Delete the current node
        current = next; // Move to the next node
    }
}

void ScoreList::insertScore(int id, int score) { // Insert a new score into the list
    scoreNode* newNode = new scoreNode(id, score);
    if (isEmpty()) { // If the list is empty
        head = tail = newNode; // Initialize head and tail to the new node
    } else { // If the list is not empty
        tail->next = newNode; // Append to the end of the list
        newNode->prev = tail; // Set the previous pointer of the new node
        tail = newNode; // Update tail
    }
}

void ScoreList::displayForward() const { // Display the list from head to tail
    scoreNode* current = head;
    while (current) {
        cout << "Student ID: " << current->studentID << ", Score: " << current->score << endl;
        current = current->next; // Move to the next node
    }
}

void ScoreList::displayReverse(scoreNode* node) const { // Helper function to display the list in reverse
    if (!node) return; // Base case for recursion
    cout << "Student ID: " << node->studentID << ", Score: " << node->score << endl;
    displayReverse(node->prev); // Recursive call to previous node
}

void ScoreList::displayReverse() const { // Display the list from tail to head
    displayReverse(tail); 
}

int ScoreList::findTopScore() const { // Find the highest score in the list
    assert(!isEmpty()); // Ensure the list is not empty before proceeding
    int topScore = head->score; // Initialize top score with the first node's score
    scoreNode* current = head->next; // Start from the second node
    while (current) {
        if (current->score > topScore) {
            topScore = current->score; // Update top score if a higher score is found
        }
        current = current->next; // Move to the next node
    }
    return topScore; // Return the highest score found
}

bool ScoreList::isEmpty() const { // Check if the list is empty
    return head == nullptr; 
}
