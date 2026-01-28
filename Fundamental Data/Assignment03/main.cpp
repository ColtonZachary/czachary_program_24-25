///////////////////////
////Colton Zachary/////
///////////////////////
/////07-01-2025////////
///////////////////////
#include <iostream>
#include <fstream>
#include <sstream>
#include <cassert>
#include <string>
#include <vector>
using namespace std;

#include "Person.h"
#include "Student.h"
#include "Tutor.h"

template <typename T> // Function to check if two values are equal
bool isEqual( T a, T b) { // Template function to compare two values
    return a == b;
}

int main(int argc, char* argv[]) {
    if (argc != 2) { // Check if the correct number of arguments is provided
        cout << "Usage: " << argv[0] << " <student_id>" << endl;
        return 1;
    }
    ifstream inFile(argv[1]); // Open the file specified in the command line argument
    if (!inFile.is_open()) { // Check if the file was opened successfully
        cout << "Error opening file: " << argv[1] << endl;
        return 1;
    }
    vector<Person*> persons; // Vector to store Person pointers
    string line; // String to hold each line read from the file

    while (getline(inFile, line)) { // Read each line from the file
        istringstream ss(line); // Create a string stream to parse the line
        string type; // Variable to hold the type of person (Student or Tutor)
        getline(ss, type, ','); // Get the type from the line

        if (type == "Student") { // If the type is Student
            string name, department, ageStr, idStr;
            getline(ss, idStr, ','); // Get the ID
            getline(ss, name, ','); // Get the name
            getline(ss, ageStr, ','); // Get the age
            getline(ss, department, ','); // Get the department

            int id = stoi(idStr); // Convert ID from string to int
            int age = stoi(ageStr); // Convert age from string to int

            persons.push_back(new Student(id, name, age, department)); // Create a new Student object and add it to the vector
        } else if (type == "Tutor") { // If the type is Tutor
            string name, subject, hourlyRateStr, ageStr;
            getline(ss, name, ','); // Get the name
            getline(ss, ageStr, ','); // Get the age
            getline(ss, subject, ','); // Get the subject
            getline(ss, hourlyRateStr, ','); // Get the hourly rate

            double hourlyRate = stod(hourlyRateStr); // Convert hourly rate from string to double
            int age = stoi(ageStr); // Convert age from string to int

            persons.push_back(new Tutor(name, age, subject, hourlyRate)); // Create a new Tutor object and add it to the vector
        }
    }
    cout << "-----displaying people-----" << endl;
    for (const auto& person : persons) { // Iterate through the vector of Person pointers
        person->display(); // Call the display method of each Person object
    }

    for (auto& person : persons) { // Clean up the dynamically allocated memory
        delete person; // Delete each Person object
    }

    return 0;

}

/*
1001,John Doe,19,Computer Science
1002,Jane Smith,20,Electrical Engineering
1003,Bob Johnson,21,Mechanical Engineering
1004,Alice Brown,22,Mathematics
1005,Tom White,18,Biology
*/