///////////////////////
////Colton Zachary/////
//////CMSC 1613////////
/////03-03-2025////////
///////////////////////

// potion brewing simulator where the user can collect ingredients and mix them 
// together to create potions. The program will use functions to handle collecting ingredients, 
// mixing them, and calculating the potency of the potion. 
// Allow the user to brew multiple potions,and when they choose to quit, 
// the program will tell them which potion had the highest potency.


#include <iostream>
#include <cstdlib> //for rand()
#include <ctime> //for time()
#include <thread> //for this_thread // to pause the output
#include <chrono> // for chrono() // to pause the output


using namespace std;

//function to collect the ingredients inputed by the user
void potionCollector(int &choice1, int &choice2, double &ingredient1P, double &ingredient2P, double &ingredient3P, double &ingredient4P)
{
    //setting ingredient names 
    string ingredient1 = "Crows head";
    string ingredient2 = "Black cat poop";
    string ingredient3 = "Used Gum found in public";
    string ingredient4 = "Mushrooms";

    //setting random values to ingredient potency
    ingredient1P = (rand() % 7) + 1;
    ingredient2P = (rand() % 7) * 2.0 + 3;
    ingredient3P = (rand() % 7) + 5;
    ingredient4P = (rand() % 7) + 5.0 / 4.0;

    do //loop to make sure user inputs correct selection for their 1st choice 
    {

        choice1 = 0;//setting input variable to 0

        //asking user for input
        cout << "Please input a number (1-4)" << endl;
        //shoing user the selections
        cout <<   "1. " << ingredient1 << " With a potency of " << ingredient1P 
             << "\n2. " << ingredient2 << " With a potency of " << ingredient2P 
             << "\n3. " << ingredient3 << " With a potency of " << ingredient3P 
             << "\n4. " << ingredient4 << " With a potency of " << ingredient4P 
             << endl;

        //taking user input from selections declaring it to choice
        cin >> choice1;

        //handle invalid input
        if (cin.fail()) 
        {
            cin.clear();//clear error flags
            cin.ignore(10000, '\n');//discard invalid input
            choice1 = 0;//force loop continuation
        }

        //error message if user inputs wrong value
        if(choice1 < 1 || choice1 > 4)
        {
            cout << "Wrong input dummy please try again" << endl;

        }
    
    }while(choice1 < 1 || choice1 > 4);

    do //loop to make sure user inputs correct selection for their 2nd choice 
    {

        choice2 = 0;//setting input variable to 0

        //asking user for input
        cout << "Please input a number (1-4)" << endl;
        //shoing user the selections
        cout << "1. " << ingredient1 << " With a potency of " << ingredient1P 
             << "\n2. " << ingredient2 << " With a potency of " << ingredient2P 
             << "\n3. " << ingredient3 << " With a potency of " << ingredient3P 
             << "\n4. " << ingredient4 << " With a potency of " << ingredient4P 
             << endl;

        //taking user input from selections declaring it to choice
        cin >> choice2;

        //handle invalid input
        if (cin.fail()) 
        {
            cin.clear();//clear error flags
            cin.ignore(10000, '\n');//discard invalid input
            choice2 = 0;//force loop continuation
        }

        //error message if user inputs wrong value
        if(choice2 < 1 || choice2 > 4)
        {
            cout << "Wrong input dummy please try again" << endl;

        }
    
    }while(choice2 < 1 || choice2 > 4);

}

//function to mix the ingredients and calculate the potency of the potion
int mixIngredients(int choice1, int choice2, double ingredient1P, double ingredient2P, double ingredient3P, double ingredient4P)
{
    double potency = 0;//creating a variable to store the potency of the potion

    //control statement for calculating potency 
    switch (choice1)
    {
        case 1:
            switch(choice2)
            {
                case 1: potency = (ingredient1P + ingredient1P); break;
                case 2: potency = (ingredient1P + ingredient2P) / 2; break;
                case 3: potency = (ingredient1P + ingredient3P); break;
                case 4: potency = (ingredient1P + ingredient4P) / 5 ; break; 
            }
        case 2:
            switch(choice2)
            {
                case 1: potency = (ingredient2P + ingredient1P) / 3.2; break;
                case 2: potency = (ingredient2P + ingredient2P) / 1.2; break;
                case 3: potency = (ingredient2P + ingredient3P) / 0.4; break;
                case 4: potency = (ingredient2P + ingredient4P); break;
            }
        case 3:
            switch(choice2)
            {
                case 1: potency = (ingredient3P + ingredient1P); break;
                case 2: potency = (ingredient3P + ingredient2P) + 5; break;
                case 3: potency = (ingredient3P + ingredient3P) / 6; break;
                case 4: potency = (ingredient3P + ingredient4P) / .1; break;
            }
        case 4:
            switch(choice2)
            {
                case 1: potency = (ingredient4P + ingredient1P) + 15; break;
                case 2: potency = (ingredient4P + ingredient2P) / 10; break;
                case 3: potency = (ingredient4P + ingredient3P) / 5; break;
                case 4: potency = (ingredient4P + ingredient4P); break;
            }
    }
    //return statment 
    return potency;

}

//function to display the final potions results
void displayPotion(double potency)
{
    cout << "\nYour potion has been successfully brewed!" << endl;
    cout << "Potion potency: " << potency << endl;

    if (potency > 10)
    {
        cout << "Wow! That's a powerful potion! Good job. Its name is \"FakeName\"" << endl;
    }
    else if (potency > 5)
    {
        cout << "Not bad! Your potion is decent. Its name is \"Name\"" << endl;
    }
    else
    {
        cout << "Hmm... This potion is weak, you suck. Its name is \"YouMakeaName\"" << endl;
    }

}

int main()
{
    srand(time(0)); //seed random number generator

    //declaring the ingredient potency variable 
    double ingredient1P, ingredient2P, ingredient3P, ingredient4P;
    //decalaring user input to choice
    int choice1 = 0, choice2 = 0;
    //declaring a variable for user to repeat the brew
    char continueBrewing;
    //variable for storing potions highest potency
    double highestPotency = 0;


    //welcoming the user
    cout << "Hello merry meet and welcome to my brewing factory." 
        " Its time to mix mysterious ingredients and create powerful potions!" << endl;

    cout << "Please select 2 ingredients" << endl;

    do
    {
        potionCollector(choice1, choice2, ingredient1P, ingredient2P, ingredient3P, ingredient4P);
        double potency = mixIngredients(choice1, choice2, ingredient1P, ingredient2P, ingredient3P, ingredient4P);
        displayPotion(potency);

        //keeping track of highest potency
        if (potency > highestPotency)
        {
            highestPotency = potency;
        }

        // Ask user if they want to brew another potion
        cout << "\nDo you want to brew another potion? (y/n): ";
        cin >> continueBrewing;

        if (continueBrewing == 'y' || continueBrewing == 'Y')
        {
            cout << "Wow, your needy aint ya. Alright lets do it again" << endl;
            //delay for 3 seconds for dramatic effect
            this_thread::sleep_for(chrono::seconds(3));
        }

    }while (continueBrewing == 'y' || continueBrewing == 'Y');

    //displaying the highest potency potion brewed
    cout << "\nThe strongest potion you brewed had a potency of: " << highestPotency << endl;
    cout << "Thanks for playing! Goodbye!" << endl;




    return 0;
}