#include "scorebst.h"

int main() {
    ScoreBST bst;

    // Insert some student IDs and scores
    bst.insert(1, 85);
    bst.insert(2, 90);
    bst.insert(3, 78);
    bst.insert(4, 88);
    bst.insert(5, 92);
    bst.insert(6, 75);
    bst.insert(7, 95);

    // Display all traversals
    bst.displayAllTraversals();

    return 0;
}