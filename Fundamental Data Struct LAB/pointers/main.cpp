#include <iostream>
using namespace std;

extern void pointerConcept();
extern void pointerArithmetic();
extern void pointerAndFunctions();
extern void newAndDelete();

int main()
{
    cout << "Pointers" << endl;

    pointerConcept();
    pointerArithmetic();
    pointerAndFunctions();
    newAndDelete();

    cout << "End of Pointers" << endl;
}