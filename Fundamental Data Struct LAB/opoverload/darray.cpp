#include "darray.h"
#include <cassert>
#include <cmath>

using namespace std;

darray::darray(int c) :   capacity(c) { // Constructor initializes the capacity
    parray = new double[capacity]; // Allocate memory for the array
    for (int i = 0; i < capacity; i++) {
        parray[i] = 0.0; // Initialize all elements to 0.0
    }
}

darray::darray(const darray& other) : capacity(other.capacity) { // Copy constructor
    if (this == &other) { // Check for self-assignment
        return; // If they are the same, do nothing
    }
    capacity = other.capacity; // Set the capacity to the other array's capacity
    parray = new double[capacity]; // Allocate memory for the new array
    for (int i = 0; i < capacity; i++) {
        parray[i] = other.parray[i]; // Copy elements from the other array
    }
}

darray::~darray() { // Destructor to free allocated memory
    delete[] parray;
}

int darray::size() const { // Returns the size of the array
    return capacity;
}

void darray::set(int pos, double value) { // Sets the value at the specified index
    assert(pos >= 0 && pos < capacity); // Ensure the position is within bounds
    parray[pos] = value;
}

double darray::get(int pos) const { // Gets the value at the specified index
    assert(pos >= 0 && pos < capacity); // Ensure the position is within bounds
    return parray[pos];
}

bool darray::isEqual(double n1, double n2) { // Compares two doubles for equality
    return (fabs(n1 - n2) < 1.0e-10); // Considered equal if the difference is less than 1.0e-10
}

double darray::operator[](int pos) const { // Overloaded subscript operator
    return get(pos);
}

double& darray::operator[](int pos) { // Overloaded subscript operator for lvalue
    assert(pos >= 0 && pos < capacity); // Ensure the position is within bounds
    return parray[pos]; // Return a reference to the element at the specified index
}

darray& darray::operator=(const darray& other) { // Assignment operator
    assert(capacity == other.capacity); // Ensure both arrays have the same capacity

    if (this == &other) { // Check for self-assignment
        return *this; // Return the current object if they are the same
    }

    for (int i = 0; i < capacity; i++) {
        parray[i] = other.parray[i]; // Copy elements from the other array
    }
    return *this; // Return the current object
}

bool darray::operator==(const darray& other) const { // Equality operator
    if (capacity != other.capacity) {
        return false; // If capacities are different, arrays are not equal
    }

    for (int i = 0; i < capacity; i++) {
        if (!darray::isEqual(parray[i], other.parray[i])) {
            return false; // If any element is not equal, arrays are not equal
        }
    }
    return true; // All elements are equal
}

bool darray::operator!=(const darray& other) const { // Inequality operator
    return !operator==(other); // Use the equality operator to determine inequality
}

bool darray::operator<(const darray& other) const { // Less than operator
    if (capacity != other.capacity) {
        return false; // If capacities are different, compare sizes
    }
    for (int i = 0; i < capacity; i++) {
        if (parray[i] >= other.parray[i]) {
            return false; // Return false if any element in this array is greater than or equal to the corresponding element in the other array
        } 
    }
    return true; // Return true if all elements in this array are less than the corresponding elements in the other array
}

bool darray::operator>(const darray& other) const { // Greater than operator
    if (capacity != other.capacity) {
        return false; // If capacities are different, compare sizes
    }
    for (int i = 0; i < capacity; i++) {
        if (parray[i] <= other.parray[i]) {
            return false; // Return false if any element in this array is less than or equal to the corresponding element in the other array
        } 
    }
    return true; // Return true if all elements in this array are greater than the corresponding elements in the other array
}

darray darray::operator+(const darray& other) const { // Addition operator
    assert(capacity == other.capacity); // Ensure both arrays have the same capacity
    darray result(capacity); // Create a new array to hold the result
    for (int i = 0; i < capacity; i++) {
        result[i] = parray[i] + other.parray[i]; // Add corresponding elements
    }
    return result; // Return the new array
}

darray darray::operator+(double value) const { // Addition operator for scalar
    darray result(capacity); // Create a new array to hold the result
    for (int i = 0; i < capacity; i++) {
        result[i] = parray[i] + value; // Add the scalar to each element
    }
    return result; // Return the new array
}

darray operator+(double value, const darray& other) { // Addition operator for scalar + darray
    darray result(other.capacity); // Create a new array to hold the result
    for (int i = 0; i < other.capacity; i++) {
        result[i] = value + other.parray[i]; // Add the scalar to each element of the darray
    }
    return result; // Return the new array
}

darray darray::operator++() { // Pre-increment operator
    for (int i = 0; i < capacity; i++) {
        ++parray[i]; // Increment each element by 1
    }
    return *this; // Return the current object
}

darray darray::operator--() { // Pre-decrement operator
    for (int i = 0; i < capacity; i++) {
        --parray[i]; // Decrement each element by 1
    }
    return *this; // Return the current object
}

darray darray::operator++(int) { // Post-increment operator
    darray clone = *this; // Create a copy of the current object
    for (int i = 0; i < capacity; i++) {
        ++parray[i]; // Increment each element by 1
    }
    return clone; // Return the copy before incrementing
}

darray darray::operator--(int) { // Post-decrement operator
    darray clone = *this; // Create a copy of the current object
    for (int i = 0; i < capacity; i++) {
        --parray[i]; // Decrement each element by 1
    }
    return clone; // Return the copy before decrementing
}

ostream& operator<<(ostream& out, const darray& other) { // Overloaded output operator for darray
    if (other.size() == 0) {
        return out;
    }
    out << "[";
    for (int i = 0; i < other.size() - 1; i++) {
        out << other[i] << ", "; // Print each element followed by a comma
    }
    out << other[other.size() - 1] << "]"; // Print the last element without a comma
    return out; // Return the output stream
}

istream& operator>>(istream& in, darray& other) { // Overloaded input operator for darray
    if (other.size() == 0) {
        return in; // If the array is empty, do nothing
    }
    for (int i = 0; i < other.size(); i++) {
        in >> other[i]; // Read each element from the input stream
    }
    return in; // Return the input stream
}