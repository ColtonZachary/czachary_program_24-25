//program that converts a user’s input (a number) into Roman numerals between 1 and 3999
#include <iostream>
#include <ostream>
#include <string>

using namespace std;

int main()
{
    //declaring variables for user I/O  
    int iNum = 0;
    string roman;

    cout << "\nWelcome to the Roman Numeral Converter!\nPlease enter a number between 1 and 3999 ";
    cin >> iNum;

    //making sure user inputs proper number
    if(iNum < 1 || iNum > 3999 || cin.fail())
    {
        cout << "\nNo dummy you did it wrong, I said from 1-3999\nGood bye" << endl;
        return 1;
    }else 
    {//converts input to roman numerals
        // handles 1000's
        while (iNum >= 1000)
        {
            roman += "M";
            iNum -= 1000;
        }
        //handles 100's 
        if (iNum >= 900)
        {
            roman += "CM";
            iNum -= 900;
        }else if (iNum >= 500) 
        {
            roman += "D";
            iNum -= 500;
        }else if (iNum >= 400) 
        {
            roman += "CD";
            iNum -= 400;
        }else if (iNum >= 100) 
        {
            roman += "C";
            iNum -=100;
        }
        //handles 10's
        if (iNum >= 90)
        {
            roman += "XC";
            iNum -= 90;
        }else if (iNum >= 50) 
        {
            roman += "L";
            iNum -= 50;
        }else if (iNum >= 40) 
        {
            roman += "XL";
            iNum -= 40;
        }else if (iNum >= 10) 
        {
            roman += "X";
            iNum -= 10;
        }
        //handles 1's
        if (iNum == 9)
        {
            roman += "IX";
            iNum -= 9;
        }else if (iNum >= 5) 
        {
            roman += "V";
            iNum -= 5;
        }else if (iNum == 4) 
        {
            roman += "IV";
            iNum -= 4;
        }else if (iNum >= 1) 
        {
            roman += "I";
            iNum -= 1;
        }
    }
    cout << "\nHere is your Roman Numeral - " << roman << "\nNow you can tell which superbowl it is!\nGood Bye" << endl;

    return 0;
}
