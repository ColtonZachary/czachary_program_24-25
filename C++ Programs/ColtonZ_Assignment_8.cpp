///////////////////////
////Colton Zachary/////
//////CMSC 1613////////
/////04-06-2025////////
///////////////////////

//Grade Book Manager program

#include <iostream>
#include <ostream>
#include <vector>

using namespace std;

// Defining functions up top for a cleaner look
void clear(int &choice);
void Add(vector<int> &Grades);
void printAll(vector<int> &Grades);
void HighandLow(vector<int> &Grades);
void empty(vector<int> &Grades);
void average(vector<int> &Grades);

int main()
{
    vector<int> Grades;
    int choice; 
    cout << "Hello and welcome to the Gradebook manager." << endl;
    // Loop to continue operation as long as user does not input "quit program"
    do 
    {
        // Asking user for input into choice
        cout << "Please select and option.\n" 
            << "1. Add a grade\n2. View all grades\n3. Calculate the average grade\n" 
            << "4. Find the highest and lowest grades\n5. Clear all grades\n6. Quit the program" << endl;    
        cin >> choice;
        // Making sure user input proper value
        while (cin.fail() || choice < 1 || choice > 6)
        {
            cout << "Wrong input please enter a value (1-6)" << endl;
            if(cin.fail())
            {
                clear(choice);
            }
            cin >> choice;
        }
        // Using switch to do an operation based on what the user picks
        switch (choice)
        {
            case 1: Add(Grades); break;
            case 2: printAll(Grades); break;
            case 3: average(Grades); break;
            case 4: HighandLow(Grades); break;
            case 5: empty(Grades); break;
        }
        
    }while (choice !=6);
 
    // Displaying all grades entered
    printAll(Grades);
    // Displaying the average of all grades
    average(Grades);
    // Displaying the min/max grade
    HighandLow(Grades);
    // Displaying goodby message
    cout << "This concludes out time together. You have now exited the program. Goodbye" << endl;


    return 0;
}
// Method to clear input
void clear(int &choice)
{
    if (cin.fail()) 
    {
        cin.clear();//clear error flags
        cin.ignore(10000, '\n');//discard invalid input
        choice = 0;//force loop continuation
    }
    
}
// Method to print all contents in the vector
void printAll(vector<int> &Grades)
{
    int count = 0;
    cout << "All grades : ";
    // Loop to iterate through the vector print the contents
    for (int i = 0; i < Grades.size(); i++)
    {
        cout << Grades[i] << " ";
        count++;
    }
    // Displaying total amount of grades added
    cout << endl << "Total amout of grades entered is: " << count << endl;

}
// Method to add grades to vector
void Add(vector<int> &Grades)
{
    // int for adding grade
    int gradeAdd;
    // int for adding a certian amout of grades
    int amount;
    // Asking user for how many grades they want to input
    cout << "How many grades would you like to add? " << endl;
    cin >> amount;
    // Making sure user inputs proper value
    while(cin.fail())
    {
        clear(amount);
        cout << "Wrong input dummy try again" << endl;
        cout << "How many grades would you like to add? " << endl;
        cin >> amount;
    }
    // Loop to continue to add grades into vector based on how many user want to input from "amount"
    for (int i = 0; i < amount; i++)
    {
        // Asking user to input grade
        cout << "Please add grade (0-100) for number " << i+1 << endl;
        cin >> gradeAdd;
        // Making sure user inputs proper value
        while (cin.fail() || gradeAdd < 0 || gradeAdd > 100)
        {
            cout << "Wrong input I said (0-100). Try again." << endl;
            if(cin.fail())
            {
               clear(gradeAdd);
            }
            cin >> gradeAdd;
        }
        // Adding grade input to the vector "Grades"
        Grades.push_back(gradeAdd);
    }

}
// Method to identify and display the highest and lowest grades in the vector
void HighandLow(vector<int> &Grades)
{
    // Making sure the vector is not empty 
    if(!Grades.empty())
    {
        // Setting min/max to the first value
        int min = Grades[0];
        int max = Grades[0];
        // Loop to iterate through the vector and find the min/max value
        for (int i = 1; i < Grades.size(); i++)
        {
            if(Grades[i] > max)
            {
                max = Grades[i];
            }
            else if (Grades[i] < min)
            {
                min = Grades[i];
            }
        }
        cout << "Max grade is: " << max << endl;
        cout << "Min grade is: " << min << endl;
        
    }else 
    {
        cout << "You have not entered any grades" << endl;
        return;
    }
    
}
// Method to emtpy the vector
void empty(vector<int> &Grades)
{
    // Removes all elements from the vector
    Grades.clear();
    cout << "All values have been removed" << endl;
}
// Method to calculate the average
void average(vector<int> &Grades)
{
    // Variables for calculating the average
    int sum = 0;
    int count = 0;
    // Loop to iterate through the vector adding all contents to "sum"
    for (int i = 0; i < Grades.size(); i++)
    {
        sum = sum + Grades[i];
        count++;
    }
    // Avoiding division by 0
    if(count > 0)
    {
        // Calculating the average
        sum = sum/count;
        // Displaying the average
        cout << "The average grade is: " << sum << endl;
    }
    else 
    {
        cout << "No values to calculate the average from" << endl;
    }
}