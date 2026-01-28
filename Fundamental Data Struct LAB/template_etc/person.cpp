#include "person.h"

int person::instances = 0; // Initialize static member to count instances

person::person(string n) : name(n), age(-1) {
    ++instances; // Increment instances count when a new person is created
}

person::person(string n, int a) : name(n), age(a) {
    ++instances; // Increment instances count when a new person is created
}

person::person(const person& other) {
    name = other.name; // Copy the name from the other person
    age = other.age; // Copy the age from the other person
    ++instances; // Increment instances count when a new person is created from another
}

person::~person() {
    --instances; // Decrement instances count when a person is destroyed
}

bool person::operator==(const person& other) const {
    return (name == other.name && age == other.age); // Compare both name and age for equality
}

int person::get_instances() {
    return instances; // Return the current count of instances
}