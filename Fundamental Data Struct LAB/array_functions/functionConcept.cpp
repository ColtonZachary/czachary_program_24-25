#include <iostream>
#include <cassert>

using namespace std;

// Function prototypes (you only have to put parameter types)
int cube(int);
int multiply(int, int);
int multiply(int, int, int);
int multiply(int, int, int, int);
void doWithValue(int);
void doWithReference(int &);
// You can set a defult parameter incase no value if given as seen below (could conflict with function overloading)
string greet(string = "World");

void functionConcept()
{
    cout << "2. Function Concept" << endl;

    // Passing 2 to cube
    int n = cube(2);
    //checking value of n to equal 8
    assert(n == 8);

    // Function overloading
    int m1 = multiply(2, 3);
    assert(m1 == 6);
    assert(multiply(2, 3, 4) == 24);
    assert(multiply(2, 3, 4, 5) == 120);

    // Default parameters
    string message = greet("Alice");
    assert(message == "Hello, Alice!");
    // Defult parameter is used here
    message = greet();
    assert(message == "Hello, World!");

    // Pass by value vs. pass by reference
    int x = 5;
    doWithValue(x); 
    assert(x == 5); // x stays equal to 5 since it is passed my value (Not modified)

    doWithReference(x);
    assert(x == 10); // x is modified here due to being passed by reference


}

void doWithValue(int n)
{
    n = 10;
}
void doWithReference(int &m)
{
    m = 10;
}

string greet(string name) 
{
    return "Hello, " + name + "!";
}

// Function to cube a given number
int cube(int n)
{
    return n * n * n;
}

// Function overloading (When you use the same name for different functions but with diff/more/less parameters) e.x. ->
int multiply(int a, int b)
{
    return a * b;
}

int multiply(int a, int b, int c)
{
    return a * b * c;
}

int multiply(int a, int b, int c, int d)
{
    return a * b * c * d;
}