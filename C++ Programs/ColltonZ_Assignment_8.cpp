///////////////////////
////Colton Zachary/////
//////CMSC 1613////////
/////04-06-2025////////
///////////////////////

//Grade Book Manager program

#include <iostream>
#include <vector>

using namespace std;

void clear(int &choice);
void Add(vector<int> Grades);

int main()
{
    vector<int> Grades;
    int choice; 
    // Loop to continue operation as long as user does not input "quit program"
    do 
    {
        // Asking user for input into choice
        cout << "Hello and welcome to the Gradebook manager.\nPlease select and option.\n" 
            << "1. Add a grade\n2. View all grades\n3. Calculate the average grade\n" 
            << "4. Find the highest and lowest grades\n 5. Clear all grades\n6. Quit the program" << endl;    
        cin >> choice;
        // Making sure user input proper value
        while (choice < 1 || choice > 6)
        {
            cout << "Wrong input please enter a value (1-6)" << endl;
            if(cin.fail())
            {
                clear(choice);
            }
            cin >> choice;
        }
        switch (choice)
        {
            case 1: Add(Grades); break;
        }
        cout << Grades[0];

    }while (choice !=6);


    return 0;
}

void clear(int &choice)
{
    if (cin.fail()) 
    {
        cin.clear();//clear error flags
        cin.ignore(10000, '\n');//discard invalid input
        choice = 0;//force loop continuation
    }
    
}
void Add(vector<int> Grades)
{
    int gradeAdd;
    int amount;
    cout << "How many grades would you like to add? " << endl;
    cin >> amount;
    while(cin.fail())
    {
        clear(amount);
        cout << "Wrong input dummy try again" << endl;
        cout << "How many grades would you like to add? " << endl;
        cin >> amount;
    }
    
    for (int i = 0; i < amount; i++)
    {
        cout << "Please add grade (0-100) for number " << i+1 << endl;
        cin >> gradeAdd;
        while (gradeAdd < 0 || gradeAdd > 100)
        {
            cout << "Wrong input I said (0-100). Try again." << endl;
            if(cin.fail())
            {
               clear(gradeAdd);
            }
            cin >> gradeAdd;
        }
        Grades.push_back(gradeAdd);
    }

}