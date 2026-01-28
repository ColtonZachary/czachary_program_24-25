#include <iostream>
#include "choice_question.h"
using namespace std;

choice_question::choice_question() {}

void choice_question::add_choice(string c, bool correct)
{
    choices.push_back(c); // Add the choice to the vector
    if (correct) // If the choice is correct, set the key to the index of this choice
    {
        int choice_index = choices.size(); // Get the index of the choice being added
        string choice_string = to_string(choice_index); // Convert index to string
        set_key(choice_string); // Set the key to the index of the correct choice
    }
}

void choice_question::display() const
{
    question::display(); // Call the base class display method
    for (int i = 0; i < choices.size(); i++) // Loop through all choices
    {
        cout << "[" << i + 1 << "] " << choices[i] << endl; // Display each choice with its index
    }
}