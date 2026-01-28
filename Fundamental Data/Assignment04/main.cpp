#include "score.h"
#include <iostream>
#include <cassert>
using namespace std;

int main() {
    ScoreList scores; // Create an instance of ScoreList

    // Test inserting scores
    scores.insertScore(101, 85);
    scores.insertScore(102, 90);
    scores.insertScore(103, 78);
    scores.insertScore(104, 92);
    scores.insertScore(105, 88);

    // Test displaying scores
    cout << "Scores (forward):" << endl;
    scores.displayForward();

    cout << "Scores (reverse):" << endl;
    scores.displayReverse();

    // Test finding top score
    cout << "Top score: " << scores.findTopScore() << endl;

    // Test if list is empty
    assert(!scores.isEmpty());

    return 0;
}