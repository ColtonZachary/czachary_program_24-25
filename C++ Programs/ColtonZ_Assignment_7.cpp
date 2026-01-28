///////////////////////
////Colton Zachary/////
//////CMSC 1613////////
/////03-27-2025////////
///////////////////////

// Vote tally program to simulate an election. The simulator will allow users 
// to input votes across various polling stations for three different candidates, 
// tally the results, and determine the election’s outcome.

#include <iostream>

using namespace std;

// Declaring constants outside of function to make it easier to pass between functions
// Int for amount of poll locations
const int POLL = 5;
// Int for amount of candidates
const int CAND = 3;
// Array for candidates names
const string candidates[CAND] = {"Mike Bockus", "Scott Williams", "Sila Tamang"};
// Array for polling Locations
const int pollLocations[POLL] = {1, 2, 3, 4, 5};

// Defining function up top to keep a cleaner look
void clear(int &choice);
void addVotes(int totalVotes[CAND], int c1VotesAtLocation[POLL], int c2VotesAtLocation[POLL], int c3VotesAtLocation[POLL]);
void votesPerCandidate(int totalVotes[CAND], int c1VotesAtLocation[POLL], int c2VotesAtLocation[POLL], int c3VotesAtLocation[POLL]);
void votesPerCandidateByStation(int totalVotes[CAND], int c1VotesAtLocation[POLL], int c2VotesAtLocation[POLL], int c3VotesAtLocation[POLL]);
void leadingCandidate(int totalVotes[CAND], int c1VotesAtLocation[POLL], int c2VotesAtLocation[POLL], int c3VotesAtLocation[POLL]);


int main ()
{
    // Array for total votes
    int totalVotes[CAND] = {0, 0 ,0};
    // Array for keeping track of candidates votes per station
    // Candidate 1
    int c1VotesAtLocation[POLL] = {0, 0, 0, 0,0};
    // Candidate 2
    int c2VotesAtLocation[POLL]= {0, 0, 0, 0,0};
    // Candidate 3
    int c3VotesAtLocation[POLL]= {0, 0, 0, 0,0};
    // Declaring int variable for user choices
    int choice;

    do // Loop for user to continue with program until they enter 5 to exit
    {
        // Loop to make sure user in inputing values between 1-5
        do
        {
            // Printing to console for user to select from choices
            cout <<"1. Add votes at a specific polling station\n" 
                 <<"2. View total votes for each candidate\n"
                 <<"3. View total votes for each candidate by polling station\n"
                 <<"4. Display the leading candidate\n"
                 <<"5. Quit the program" << endl;
            cin >> choice;

            // Error message if user inputs values values outside of 1-5
            if (choice < 1 || choice > 5)
            {
                cout << "Wrong input please try again (1-5)" << endl;
            }

            // Function to clear input
            if (cin.fail())
            {
                clear(choice);
                cout << "Wrong input please try again (1-5)" << endl;
            }
        

            // Switch to choose which function to use based on user input
            switch (choice)
            {
                case 1: addVotes(totalVotes, c1VotesAtLocation, c2VotesAtLocation, c3VotesAtLocation); break;
                case 2: votesPerCandidate(totalVotes, c1VotesAtLocation, c2VotesAtLocation, c3VotesAtLocation); break;
                case 3: votesPerCandidateByStation(totalVotes, c1VotesAtLocation, c2VotesAtLocation, c3VotesAtLocation); break;
                case 4: leadingCandidate(totalVotes, c1VotesAtLocation, c2VotesAtLocation, c3VotesAtLocation); break;
            }
        }while (choice > 0 && choice < 5);
        
    }while (choice != 5); 
    // Displaying the total votes for each candidate
    votesPerCandidate(totalVotes, c1VotesAtLocation, c2VotesAtLocation, c3VotesAtLocation);
    // Displaying the leading candidate
    leadingCandidate(totalVotes, c1VotesAtLocation, c2VotesAtLocation, c3VotesAtLocation);
    // Goodbye message
    cout << "This has concluded the election simulation" << endl;


    return 0;
}

// Function to clear input
void clear(int &choice)
{
    if (cin.fail()) 
        {
            cin.clear();//clear error flags
            cin.ignore(10000, '\n');//discard invalid input
            choice = 0;//force loop continuation
        }
}

// Function for adding votes at a specific polling station
void addVotes(int totalVotes[CAND], int c1VotesAtLocation[POLL], int c2VotesAtLocation[POLL], int c3VotesAtLocation[POLL])
{
    // Int for user to pick a candidate
    int pickC;
    // Int for user to pick poll location
    int pickL;
    // Int for amount of votes
    int votesAdd;

    // Asking user for which candidate they want to choose
    cout << "Please select a candidate to add votes for?" << endl;
    // Loop to display candidate
    for (int i = 0; i < CAND; i++)
    {
        cout << i+1 << ". " << candidates[i] << endl;
    }
    cin >> pickC;
    // Loop to insure user inputs a number 1-3
    while (pickC < 1 || pickC > 3)
    {
        cout << "Wrong input please select a number (1-3)" << endl;
        if (cin.fail())
        {
            clear(pickC);
        }
        cin >> pickC;
    }

    // Asking user for input on location
    cout << "Which poll location would you like to add votes from? (1-5)" << endl;
    cin >> pickL;
    // Loop to insure user inputs a number 1-3
    while (pickL < 1 || pickL > 5)
    {
        cout << "Wrong input please select a number (1-5)" << endl;
        if (cin.fail())
        {
            clear(pickL);
        }
        cin >> pickL;
    }
    // Asking user for input on amount of votes
    cout << "How many votes are being added?" << endl;
    cin >> votesAdd;

    // Switch to add values to proper poll location
    switch (pickC)
    {
        case 1: 
            switch (pickL)
            {
                case 1: c1VotesAtLocation[0] += votesAdd; break;
                case 2: c1VotesAtLocation[1] += votesAdd; break;
                case 3: c1VotesAtLocation[2] += votesAdd; break;
                case 4: c1VotesAtLocation[3] += votesAdd; break;
                case 5: c1VotesAtLocation[4] += votesAdd; break;
            }
            break;
        case 2: 
            switch (pickL)
            {
                case 1: c2VotesAtLocation[0] += votesAdd; break;
                case 2: c2VotesAtLocation[1] += votesAdd; break;
                case 3: c2VotesAtLocation[2] += votesAdd; break;
                case 4: c2VotesAtLocation[3] += votesAdd; break;
                case 5: c2VotesAtLocation[4] += votesAdd; break;
            }
            break;
        case 3:
            switch (pickL)
            {
                case 1: c3VotesAtLocation[0] += votesAdd; break;
                case 2: c3VotesAtLocation[1] += votesAdd; break;
                case 3: c3VotesAtLocation[2] += votesAdd; break;
                case 4: c3VotesAtLocation[3] += votesAdd; break;
                case 5: c3VotesAtLocation[4] += votesAdd; break;
            }
            break;
    }        
}

// Function to view total votes for each candidate
void votesPerCandidate(int totalVotes[CAND], int c1VotesAtLocation[POLL], int c2VotesAtLocation[POLL], int c3VotesAtLocation[POLL])
{
    // Reset total votes before summing
    for (int i = 0; i < CAND; i++)
    {
        totalVotes[i] = 0;
    }
    /// Loop to sum votes for each candidate
    for (int i = 0; i < POLL; i++)
    {
        totalVotes[0] += c1VotesAtLocation[i];
        totalVotes[1] += c2VotesAtLocation[i];
        totalVotes[2] += c3VotesAtLocation[i];
    }

    // Display total votes for each candidate
    cout << "Total votes per candidate:\n";
    for (int i = 0; i < CAND; i++)
    {
        cout << candidates[i] << ": " << totalVotes[i] << " votes\n";
    }

}
// Function to view total votes for each candidate by polling station
void votesPerCandidateByStation(int totalVotes[CAND], int c1VotesAtLocation[POLL], int c2VotesAtLocation[POLL], int c3VotesAtLocation[POLL])
{
    int choice;
    // Asking user for which poll location they want
    cout << "Please select a polling location you would like to display (1-5)" << endl;
    cin >> choice;

    // Error message if user inputs values values outside of 1-5
    while (choice < 1 || choice > 5)
    {        
        cout << "Wrong input please try again (1-5)" << endl;
        // Function to clear input
        if (cin.fail())
        {
            clear(choice);
        }
        cin >> choice;
    }
    // If statement for displaying each candidate at a poll location
    if (choice == 1)
    {
        cout << candidates[0] << " " << c1VotesAtLocation[0] << endl;
        cout << candidates[1] << " " << c2VotesAtLocation[0] << endl;
        cout << candidates[2] << " " << c3VotesAtLocation[0] << endl;
    }else if (choice == 2)
    {
        cout << candidates[0] << " " << c1VotesAtLocation[1] << endl;
        cout << candidates[1] << " " << c2VotesAtLocation[1] << endl;
        cout << candidates[2] << " " << c3VotesAtLocation[1] << endl;
    }else if (choice == 3)
    {
        cout << candidates[0] << " " << c1VotesAtLocation[2] << endl;
        cout << candidates[1] << " " << c2VotesAtLocation[2] << endl;
        cout << candidates[2] << " " << c3VotesAtLocation[2] << endl;
    }else if (choice == 4)
    {
        cout << candidates[0] << " " << c1VotesAtLocation[3] << endl;
        cout << candidates[1] << " " << c2VotesAtLocation[3] << endl;
        cout << candidates[2] << " " << c3VotesAtLocation[3] << endl;
    }else if (choice == 5)
    {
        cout << candidates[0] << " " << c1VotesAtLocation[4] << endl;
        cout << candidates[1] << " " << c2VotesAtLocation[4] << endl;
        cout << candidates[2] << " " << c3VotesAtLocation[4] << endl;
    }
    
}
// Function to display the leading candidate
void leadingCandidate(int totalVotes[CAND], int c1VotesAtLocation[POLL], int c2VotesAtLocation[POLL], int c3VotesAtLocation[POLL])
{
    int maxVotes = 0;
    int tieCount = 0;
    string winners = "";

    // Loop to determine the maximum votes
    for (int i = 0; i < CAND; i++)
    {
        if (totalVotes[i] > maxVotes)
        {
            maxVotes = totalVotes[i];
            winners = candidates[i];
        }
        else if (totalVotes[i] == maxVotes)
        {
            winners += " & " + candidates[i];
            tieCount = 1;
        }
    }

    // Displaying results
    if (tieCount == 0)
    {
        cout << "The leading candidate is " << winners << " with " << maxVotes << " votes." << endl;
    }
    else
    {
        cout << "There is a tie between " << winners << " with " << maxVotes << " votes each." << endl;
    }
}