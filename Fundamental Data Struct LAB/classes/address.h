#pragma once
// Header guard to prevent multiple inclusions of this header file
#include <string>
using namespace std;
class address 
{
private:
    string city;
    int zip;
public:
    address(); // Default constructor
    address(string, int); // Parameterized constructor
    string get_city() const;
    int get_zip() const;

};
