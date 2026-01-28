//#include <iostream>
//using namespace std;

#include "address.h"

address::address() : city("N/A"), zip(0) {}

address::address(string c, int z) : city(c), zip(z) {}

string address::get_city() const 
{
    return city;
}

int address::get_zip() const 
{
    return zip;
}