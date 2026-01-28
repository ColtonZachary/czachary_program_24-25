// This program calculates the height of a pyramid based on its base area and 
// volume using the mathematical formula for the volume of a pyramid

#include <iostream>
#include <cmath>
#include <iomanip>
#include <thread>
#include <chrono>

int main()
{
    //declaring variables "baseArea" and "Vol" for user input
    //and "baseSide", "height" for mathmatical equations
    double baseArea = 0;
    double Vol = 0;
    double height = 0;
    //double baseSide = 0;
    

    std::cout << "\tWelcome to the pyramids where people disappear. Lets find outs its secrets\n\t" "What is the area of the pyramids base?\t";
    std::cin >> baseArea;
    std::cout << "\n\tGreat now that we have that, tell me what the volume of the pyramid is\n\t(if you dont you'll disappear too. HAHA im JK...maybe)\t";
    std::cin >> Vol;

    //while loop to make sure Vol is not equal to or less than 0 
    while (Vol <= 0)
    {
        std::cout << "\tVolume cannot be 0 or less than 0, please try again.\n";
        std::cin >> Vol;
        if (Vol >= 0)
        {
            continue;
        }
    }
    
    //calculating height by dividing Volume by base area
    height = Vol / baseArea;
    
    //equation for length of the diagonal of the pyramid’s square base
    double diagonal = sqrt(2 * baseArea);

    std::cout << "\n\tThe height of the pyramid is: " << std::fixed << std::setprecision(2) << height << "\n";
    std::cout << "\n\tAnd the diagonal length is: " << std::fixed << std::setprecision(2) << diagonal << "\n";
    std::cout << "\n\tCongrats now you have that information I don't know what you're gonna do with it \n\tbut its definitely not good enough to unlock any secrets but good try anyway.\n\n\n";
    // Delay for 5 seconds for dramatic effect
    std::this_thread::sleep_for(std::chrono::seconds(5));  
    std::cout << "\tOh also have wonderful day :)\n\n\n";

    return 0;
}