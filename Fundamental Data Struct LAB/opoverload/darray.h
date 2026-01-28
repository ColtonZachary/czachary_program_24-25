#pragma once

#include <iostream>
using namespace std;

class darray {
    private:
        double* parray;
        int capacity;

    public:
        darray(int);
        darray(const darray&); // Copy constructor
        ~darray();
        int size() const;
        void set(int, double);
        double get(int) const;
        double operator[](int) const; // Overloaded subscript operator for rvalue
        double& operator[](int); // Overloaded subscript operator for lvalue
        darray& operator=(const darray&); // Assignment operator
        bool operator==(const darray&) const; // Equality operator
        bool operator!=(const darray&) const; // Inequality operator
        bool operator<(const darray&) const; // Less than operator
        bool operator>(const darray&) const; // Greater than operator
        darray operator+(const darray&) const; // Addition operator
        darray operator+(double) const; // Addition operator for scalar
        darray operator++(); // Pre-increment operator
        darray operator--(); // Pre-decrement operator
        darray operator++(int); // Post-increment operator
        darray operator--(int); // Post-decrement operator
        


        static bool isEqual(double, double);
        friend darray operator+(double, const darray&);

};

ostream& operator<<(ostream&, const darray&); // Overloaded output operator for darray
istream& operator>>(istream&, darray&); // Overloaded input operator for darray
