///////////////////////
////Colton Zachary/////
//////CMSC 1613////////
/////02-18-2025////////
///////////////////////

//program where the user explores a dungeon in search of treasure. 
//The dungeon consists of several rooms, and the user can choose different paths.
//The goal is to find a hidden treasure within a limited number of moves.


#include <iostream>
#include <cstdlib>
#include <ctime>
#include <ostream>
#include <utility> 
#include <cmath>

// Function to calculate Manhattan Distance
int manhattanDistance(int x1, int y1, int x2, int y2) {
    return abs(x1 - x2) + abs(y1 - y2);
}

using namespace std;
int main()
{
    // Seed the random number generator
    srand(time(0)); 

    //rows and columns for 2D array 
    const int rows = 5, cols = 5;

    //declaring max amount of moves
    int MOVES = 10;

    //placing treaser in random location
    int treasureRow = rand() % 5;
    int treasureCol = rand() % 5;

    //randomizing player start location and making sure player location is not in the treasure area
    int playerRow, playerCol;
    do {
        playerRow = rand() % 5;
        playerCol = rand() % 5;
    } while (playerRow == treasureRow && playerCol == treasureCol);

    //initial Manhattan Distance
    int previousDistance = manhattanDistance(playerRow, playerCol, treasureRow, treasureCol);

    
    //declaring 2D array that simulates the dungeon 
    pair<int, int> dungeon[rows][cols] = 
    {
        { make_pair(0,0), make_pair(0,1), make_pair(0,2), make_pair(0,3), make_pair(0,4) },
        { make_pair(1,0), make_pair(1,1), make_pair(1,2), make_pair(1,3), make_pair(1,4) },
        { make_pair(2,0), make_pair(2,1), make_pair(2,2), make_pair(2,3), make_pair(2,4) },
        { make_pair(3,0), make_pair(3,1), make_pair(3,2), make_pair(3,3), make_pair(3,4) },
        { make_pair(4,0), make_pair(4,1), make_pair(4,2), make_pair(4,3), make_pair(4,4) }
    };
    //showing player their start location
    cout << "Welcome traveler\nYour start location is (" << dungeon[playerRow][playerCol].first << "," << dungeon[playerRow][playerCol].second << ")" << endl;
    //showing player how to move
    cout << "To move up use 'w' \nTo move left use 'a' /nTo move down use 's' \nTo move right use 'd'" << endl;
    char move;

    //loop until the  player finds the treasure 
    while((playerRow != treasureRow || playerCol != treasureCol) && (MOVES > 0))
    {
        cin >> move;
        // Move player
        if (move == 'w' && playerRow > 0)
        {
            playerRow--;
        }
        else if (move == 's' && playerRow < rows - 1)
        { 
            playerRow++;
        }
        else if (move == 'a' && playerCol > 0) 
        {
            playerCol--;
        }
        else if (move == 'd' && playerCol < cols - 1) 
        {
            playerCol++;
        }
        else 
        {
            cout << "Invalid move! Try again.\n" << endl;
        }
        --MOVES; //subtracts one move from allowed amounts of moves
        cout << "Your new location is (" << dungeon[playerRow][playerCol].first << "," << dungeon[playerRow][playerCol].second << ")" << endl;
        
        //calculate new Manhattan distance
        int currentDistance = manhattanDistance(playerRow, playerCol, treasureRow, treasureCol);

        //distance feedback
        if (currentDistance < previousDistance)
        {
            cout << "You are getting CLOSER to the treasure!" << endl;
        }
        else if (currentDistance > previousDistance)
        {
            cout << "You are getting FARTHER from the treasure!" << endl;
        }
        else
        {
            cout << "You moved but stayed the same distance from the treasure." << endl;
        }

        // Update previous distance
        previousDistance = currentDistance;

    }
    if (playerRow == treasureRow && playerCol == treasureCol)
    {
        cout << "Congrats! You found the treasure in " << (10 - MOVES) << " moves!" << endl;
    }else 
    {
        cout << "LOSER! You ran out of moves. WOW you suck!";
    }
    
    return 0;
}