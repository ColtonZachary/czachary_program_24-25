///////////////////////
////Colton Zachary/////
//////CMSC 1613////////
/////03-09-2025////////
///////////////////////


//superhero training program for a group of aspiring heroes. 
//The simulator allows the heroes to choose from four different 
//training missions, each designed to improve a specific skill

#include <iostream>
#include <ostream>
//#include <thread> //for this_thread // to pause the output
//#include <chrono> // for chrono() // to pause the output
/*          
    //delay for 3 seconds for dramatic effect
    this_thread::sleep_for(chrono::seconds(3));
*/


//defining function up top to keep a cleaner look
int strengthTraining(int &strength);
int speedTraining(int &speed);
int intelligenceTraining(int &intelligence);
int aimTraining(int &aim);
void clear(char &enter);

using namespace std;

int main ()
{
    //declaing an int for user choice of training
    int choice = 0;
    //char for if user wants to continue training
    char again;
    //declaring users overall aspect scores
    int strength = 0, speed = 0, intelligence = 0, aim = 0;
    //welcoming the user and asking for training selection
    cout << "Hello Hero what aspect would you like to improve?" << endl;

    do 
    {
        cout << "1. Strength\n" << "2. Speed\n"
             << "3. Intelligence\n" << "4. Aim\n" << "Use (1-4)" << endl;
        cin >> choice;
        switch (choice)
        {
            case 1: strengthTraining(strength); break;
            case 2: speedTraining(speed); break;
            case 3: intelligenceTraining(intelligence); break;
            case 4: aimTraining(aim); break;
        }
        cout << "would you like to do more training? (Y/N)" << endl;
        cin >> again;
        //handle invalid input
        if (cin.fail()) 
        {
            clear(again);
            cout << "Wrong input dummy please try again" << endl;
        }
    }while (again == 'Y' || again == 'y');
    cout << "Your strength is " << strength;
    cout << "\nYour speed is " << speed;
    cout << "\nYour intelligence is " << intelligence;
    cout << "\nYour aim is " << aim;


    return 0;
}


//funcntion for training strenth 
int strengthTraining(int &strength)
{
    //declaring choices for user input inside of the missions
    char enter, choice1, choice3;
    int choice2, choice4;
    cout << "Welcome to the strength training program. When you're ready type \'E\'" << endl;
    cin >> enter;
    if (enter == 'e' || enter == 'E')
    {  
        cout << "You have started the strenth training mission\n\n"
             << "You hear people screaming for help off to your right side\n" 
             << "Do you go help or not? (Y/N)" << endl;
        cin >> choice1;
        if (choice1 == 'y' || choice1 == 'Y')
        {
            cout << "You rush to help just in the nick of time.\n"
            << "You see a school bus stuck on train tracks and here a train coming\n"
            << "1. Do you grab the bus and bring them to safety or\n2. Do you fly to the train and bring it to a slow stop?\n"
            << "(1 or 2)" << endl;
            cin >> choice2;
            if (choice2 == 1)
            {
                cout << "congrats you saved all the people but only gained a slight strenth increase since the bus was a small bus" << endl;
                strength += 5;
            }else if (choice2 == 2)
            {
                cout << "You attempted to stop the train it took slightly to long and the bus was hit by the train,\n"
                     << "with some children receiving minor damage but nothing major\n"
                     << "You recived an average strength increase" << endl;
                strength += 7;
            }else 
            {
                cout << "You just stood there and did nothing. Everone in the bus died. Good job \"Hero\"\n"
                << "You recived no strength increase" << endl;
            }
            cout << "You return home to your wife, while youre taking to her about your day\n"
            << "you hear people calling your name for help. Do you go help? (Y/N)" << endl;
            cin >> choice3;
            if (choice3 == 'Y' || choice3 == 'y')
            {
                cout << "You explain to your wife \"Emma\" that you have to go help these people.\n" 
                     << "She understands and you rush off\n"
                     << "Once you arive to the place where you heard the voices you see a building on fire\n"
                     << "After some quick investigation you see its a 56 story building and you estimate\n"
                     << "300 people are in the top 8 floors unable to get out.\n"
                     << "Do you 1. Grab every person one by one and bring them to saftey or\n"
                     << "Do you 2. Disconnect to top 8 floors and bring the all the people to saftey all at once? (1 or 2)"
                     << endl;
                cin >> choice4;
                if (choice4 == 1)
                {
                    cout << "trying to grab everone took a very long time and some people were still in the\n"
                         << "building when it collapsed 125 people died.\n"
                         << "You recived a slight strength increase" << endl;
                         strength += 5;
                }
                else if (choice4 == 2)
                {
                    cout << "Grabbing the top 8 floors seemed to be the best choice, Good job\n"
                         << "No one died and everyone was brought to saftey, but when setting\n"
                         << "the building down it crushed some cars and some people are not happy with you.\n"
                         << "You recived a major stength increase" << endl;
                         strength += 10;
                }
                else 
                {
                    cout << "You just stood there and did nothing. Everone in the building died. Good job \"Hero\"\n"
                         << "You recived no strength increase" << endl;
                }
            }
            else 
            {
                cout << "You pass up the opportunity to help and there for miss the opportunity to improve your strength\n"
                     << "But at least you made one save today thats better than nothing right?\nSome Hero you are.\n"
                     << "Look at the brightside youre growing relations with your wife" << endl;
            }
        }
        else  
        {
            cout << "You pass up the opportunity to help and there for miss the opportunity to improve your strength\n"
            << "What a \"Hero\" you are. You should be fired" << endl;
        }

    }
    else 
    {
        cout << "You have exited strength training" << endl;
        if (cin.fail()) 
        {
            clear(enter);
        }
        return strength;
    }

    return strength;
}

//function for speed training
int speedTraining(int &speed)
{
    //declaring choices for user input inside of the missions
    char enter, choice1;
    int choice2, choice3;
    cout << "Welcome to the speed training program. When you're ready type \'E\'" << endl;
    cin >> enter;
    if (enter == 'e' || enter == 'E')
    {   
        cout << "You have started the speed training missions\n"
             << "Your first task is to deliver these boxes as fast as possiable do you accept? (Y/N)" << endl;
        cin >> choice1;
        if (choice1 == 'y' || choice1 == 'Y')
        {
            cout << "Good job you delivered the boxes in 3.4 seconds\n"
                 << "You gained a good speed increase" << endl;
                 speed += 5;
            cout << "After a long day of doing deliverys you head home and try to get some sleep\n"
                 << "You wake up to a loud noise, wondering what is was you head outside\n"
                 << "There it was again, it sounded like an explosion do you\n"
                 << "1. Run to it or \n"
                 << "2. Go back to bed (1 or 2)"
                 << endl;
            cin >> choice2;
            if (choice2 == 1)
            {
                cout << "You rush to the location as fast as your legs will take you.\n"
                     << "Once you arive you see a large hole, it looks like some sort of meteorite slamed into the ground\n"
                     << "You decide to look into it seeing that something is moving at the bottom. What do you do?\n"
                     << "1. Hop into the hole and take your chances?\n"
                     << "2. Run around the city trying to find heavy materials to close the hole?\n" 
                     << "(1 or 2)" << endl;
                cin >> choice3;
                if (choice3 == 1)
                {
                    cout << "You jump down the hole to find aliens, using your speed you quickly overtake them tieing them up.\n"
                         << "Only reciving minor damage\n"
                         << "Just in time too once you hop out you see a large crowd has gathered and you wait for the government\n"
                         << "to come and take them to Area 51. You ask to get a tour of Area 51 as a reward only to be shot down\n"
                         << "You gained a decent amount of speed increase\n"
                         << "You head back home and go back to sleep\n"
                         << endl;
                         speed += 7;
                }
                else if (choice3 == 2)
                {
                    cout << "You run around the city trying to find materials to close the hole to keep whatever it is in their inside\n"
                         << "Once you have closed it up enough to keep whatever it is in side you wait for local athoritys to show up,\n"
                         << "but instead the government shows up (weird), they tell you theyll handle it from here.\n"
                         << "You head back home shower and go back to sleep\n"
                         << "you gained a lot of speed due to all that running" << endl;
                    speed += 10;
                }
                else 
                {
                    cout << "You stood there and contemplated for too, the aliens got out and took over the world" << endl;
                    return speed;
                }
                
            }
            else if (choice2 == 2)
            {
                cout << "Wow, you really decided to go to bed? What a \"hero\" you are.\n"
                     << "Good job scumbag" << endl;
            }
            else 
            {
                cout << "You stood there and contemplated for too long everyone died at the location,\n"
                << "or not youll never know" << endl;
                return speed;
            }
        }
        else  
        {
            cout << "You pass up the opportunity to improve your speed\n"
                 << "What kind of \"Hero\" are you if you dont have the discipline to do simple tasks.\n" 
                 << "You should be fired" << endl;
        } 

    }
    else 
    {
        cout << "You have exited speed training" << endl;
        if (cin.fail())
        {
            clear(enter);
        }
        return speed;
    }


    return speed;
}

//function for intelligence training
int intelligenceTraining(int &intelligence)
{
    //declaring choices for user input inside of the missions
    char enter, choice1, choice2;
    int choice3;
    cout << "Welcome to the intelligence training program. When you're ready type \'E\'" << endl;
    cin >> enter;
    if (enter == 'e' || enter == 'E')
    {
        cout << "You have started the intelligence training program\n"
             << "Your first task is to read these \"Being a Hero for dummys\" taining books do you accept (Y/N)"
             << endl;
        cin >> choice1;
        if (choice1 == 'y' || choice1 == 'Y')
        {
            intelligence += 7;
            cout << "After a long day of reading the training manuals you fell tired\n"
                 << "so you go home and play video games, while youre in the middle of\n"
                 << "dominating some noobs and pub stomping you recive a call.\n"
                 << "The person on the other line is asking for your help to lift rubble\n"
                 << "from a collapsed building. do you accept? (Y/N)" << endl;
            cin >> choice2;
            if (choice2 == 'y' || choice2 == 'Y')
            {
                cout << "You arive at the location, hastly inspecting the area\n"
                     << "You notice a lot of rubble and estimate 100 people are caught underneath. Do you\n"
                     << "1. Call the fire department to remove the rubble? or\n"
                     << "2. Use your mind power to lift and remove the rubble?" << endl;
                cin >> choice3;
                if (choice3 == 1)
                {
                    cout << "Wow, someone called the \"Hero\" to help and you call the fire department.\n"
                         << "Its ok they deserve the credit not you" << endl;
                }
                else if(choice3 == 2)
                {
                    cout << "You use your mind power to remove the rubble and everyone ends up being saved. Good Job\n"
                         << "You gained a lot of inteligence" << endl;
                         intelligence += 10;
                }
                else 
                {
                    cout << "You took to long to make a decision, the rubble collapsed and evertone died" << endl;
                }
            }
            else 
            {
                cout << "Really? You pass up your first mission? Good job \"Hero\"" << endl;
            }
        }
        else 
        {
            cout << "Well you wanted to increase your intelligence, no one said it would be fun\n"
                 << "You passed on the opportunity to increase you intelligence. Good job \"Hero\"" << endl;
        }
    }
    else 
    {
        cout << "You have exited intelligence training" << endl;
        if (cin.fail())
        {
        clear(enter);
        }
        return intelligence;
    }

    return intelligence;
}

//function for aim training
int aimTraining(int &aim)
{
    //declaring choices for user input inside of the missions
    char enter, choice1;
    int choice2, choice3;
    cout << "Welcome to the aim training program. When you're ready type \'E\'" << endl;
    cin >> enter;
    if (enter == 'e' || enter == 'E')
    {
        cout << "You have started the aim training program\n"
             << "Your first task is to go to the shooting range. Do you accept? (Y/N)" << endl;
        cin >> choice1;
        if (choice1 == 'y' || choice1 == 'Y')
        {
            aim += 5;
            cout << "After leaving the shooting range you go get some food.\n"
                 << "While youre eating you see across the street is a bank that is getting robbed. What do you do?\n"
                 << "1. interveve to stop the robbers. Or\n"
                 << "2. Keep eating.\n (1 or 2)" << endl;
            cin >> choice2;
            if (choice2 == 1)
            {
                cout << "As youre walking up to the bank the robbers bust out of the front door.\n"
                     << "They point a gun at you and yell for you to back off or thell shoot.\n"
                     << "Little do they know you have been training for this. What do you do?\n"
                     << "1. Quickly pull your gun out and shoot the robbers? Or\n"
                     << "2. Put your hands up and beg for your life?" << endl;
                cin >> choice3;
                if (choice3 == 1)
                {
                    cout << "Congrats you successfully defeted the robbers and saved the money for the bank\n"
                         << "The mayor rewards you with the key to the city\n"
                         << "You gained a lot of aim" << endl;
                    aim += 10;
                }
                else if (choice3 == 2) 
                {
                    cout << "Really? A \"Hero\" putting his hands up and begging like a baby. You really dont deserve these powers" << endl;
                }
                else 
                {
                    cout << "You took to long to make a decision, you were shot." << endl;
                }
            }
            else if (choice2 == 2)
            {
                cout << "Really? You kept eating your food? Fatty. Your never gonna be a hero" << endl;
            }
            else 
            {
                cout << "You took to long to make a decision, the robbers got away" << endl;
            }
        }
        else  
        {
            cout << "Your not gonna get better if you dont practice first\n" 
                 << "You missed your opportunity to get better" << endl;
        }
    }
    else 
    {
        cout << "You have exited aim training" << endl;
        if (cin.fail())
        {
            clear(enter);
        }
        return aim;
    }

    return aim;
}

//function to clear input
void clear(char &enter)
{
    if (cin.fail()) 
        {
            cin.clear();//clear error flags
            cin.ignore(10000, '\n');//discard invalid input
            enter = 0;//force loop continuation
        }
}