///////////////////////
////Colton Zachary/////
//////CMSC 1613////////
/////01-16-2025////////
///////////////////////

//This program simulates a purchase at the Magic Candy Store.
#include <iostream>
#include <cmath> 

//Main function of the program.
int main () 
{
    //declaring variables for later use.
    int dollars = 0;
    int quarters = 0;
    int dimes = 0;
    int nickels = 0;
    int pennies = 0;

    //declaring "UsPay" and "UsAmount" for user input.
    float UsPay = 0;
    float UsAmount = 0;
    //prints hello to the console
    std::cout << "\nHello and welcome to my magical dungeon\n";
    //prints to console and declares user input to "UsAmount" with how much money the total amount is.
    std::cout << "\nHow much money is your total for the dreamy magical candy?\t";
    std::cin >> UsAmount;

    //prints to console and declares user input to "UsPay" with how much money the user is paying with.
    std::cout << "\nHow much of that luscious green are you paying with?\t";
    std::cin >> UsPay;

    //makes sure the amount paid is equal to or more then the total amount.
    while (UsAmount > UsPay)
    {
        //declaring "AmLeft" for user input and sets it to the amount left to pay.
        float AmLeft = UsAmount - UsPay;
        std::cout << "\nThe amount paid is not enough to pay the total amount. \n\nThe amount you have left to pay is $" << AmLeft << "\n\n";
        //takes input from user again to make sure the amount paid is enough to cover the amount owed
        std::cout << "\nHow much money are you paying with?\t";
        std::cin >> UsPay; 
        //continues program if condition becomes true
        if (UsAmount <= UsPay)
        {
            continue;
        }
    }

    //math for calculating the change
    if (UsAmount <= UsPay)
    {
        //setting value of the change to "NewTotal"
        float NewTotal = UsPay - UsAmount;
        //Convert the change amount into cents by multiplying it by 100 and converting it into a whole number 
        int NewChange = static_cast<int>(NewTotal * 100 + 0.5);

        dollars = NewChange / 100;
        quarters = (NewChange % 100) / 25;
        dimes =  (NewChange % 25) / 10;
        nickels = NewChange % 10 / 5;
        pennies = NewChange % 5 / 1;


        //displays all required information for amount of change
        std::cout << "\nYour change is -\n";
        std::cout << "dollars " << dollars << "\n";
        std::cout << "quarters " << quarters << "\n";
        std::cout << "dimes " << dimes << "\n";
        std::cout << "nickels " << nickels << "\n";
        std::cout << "pennies " << pennies << "\n";
    
    }
    
    return 0;
}