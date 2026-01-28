#include <iostream>
#include <cassert>
using namespace std;

// Reading from another cpp file using extern // Must compile individualy using "-c" then compile together (e.x. g++ main.o arrayConcept.o)
extern void arrayConcept();
extern void functionConcept();
extern void arrayAlgorithms();

int main()
{   
    // Title of Program
    cout << "Arrays and Functions" << endl;

    // Array of 5 int
    int numbers[5] = {11,2,33,4,5,};
    // Checking values in array numbers with assert
    assert(numbers[0] == 11);
    assert(numbers[1] == 2);
    assert(numbers[2] == 33);
    assert(numbers[3] == 4);
    assert(numbers[4] == 5);

    // Printing index 1 of arrray
    //cout << numbers[1] << endl;

    // Printing each index of array
    //for (int i = 0; i < 5; i++) 
    //{
    //    cout << numbers[i] << " ";
    //}
    //cout << endl;

    arrayConcept();
    functionConcept();
    arrayAlgorithms();
}
