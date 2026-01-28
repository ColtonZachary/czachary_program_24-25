///////////////////////
////Colton Zachary/////
///////////////////////
/////06-17-2025////////
///////////////////////
#include <iostream>
#include <fstream>
#include <sstream>
#include <cassert>
#include <string>
using namespace std;

#include "Student.h"

int studentCount();

int main() {
    // Default Constructor
    Student student1;
    cout << "Student 1:" << endl;
    student1.display();
    cout << endl;

    int count = studentCount(); // Count the number of students in the file
    // assert(count == 5); // Assert that the count is five since we know there are five students in the file

    ifstream inFile("students.txt"); // Open file for reading
    ofstream outFile("report.txt"); // Open file for writing

    if (!inFile.is_open() || !outFile.is_open()) { // Check if the file opened successfully
        cout << "Error opening file." << endl;
        return 1;
    }

    Student* students = new Student[count]; // Dynamically allocate an array of Student objects
    string line;
    int index = 0;

    while (getline(inFile, line) && index < count){
        istringstream iss(line);
        string token;
        // Read each line and parse the student data
        // Assuming the format is: ID,Name,Age,Department
        int id, age;
        string name, department;
        char comma = ','; // Define the delimiter for parsing

        getline(iss, token, comma); // Read ID
        id = stoi(token); // Convert ID from string to int

        getline(iss, name, comma); // Read name

        getline(iss, token, comma); // Read Age
        age = stoi(token); // Convert Age from string to int

        getline(iss, department); // Read Department

        students[index] = Student(id, name, age, department); // Create a Student object and store it in the array

        string studentStr = students[index].toString(id, name, age, department); // Convert student data to string
        outFile << studentStr << endl; // Write the student data to the file
        students[index].display(); // Display the student data
        cout << endl;

        index++; // Increment the index for the next student

    }
    
    // Clean up
    delete[] students; // Free the dynamically allocated array
    inFile.close(); // Close the input file
    outFile.close(); // Close the output file

    return 0;
}

// Function to count the number of students in the file
// This function reads the "students.txt" file and counts the number of non-empty lines
// It returns the count of students found in the file.
int studentCount(){
    ifstream file("students.txt");
    if (!file.is_open()) {
        cout << "Error opening file." << endl;
        return 0;
    }

    string line;
    int count = 0;
    while (getline(file, line)) {
        if (!line.empty()) {
            count++;
        }
    }
    file.close();
    return count;
}

/*
1001,John Doe,19,Computer Science
1002,Jane Smith,20,Electrical Engineering
1003,Bob Johnson,21,Mechanical Engineering
1004,Alice Brown,22,Mathematics
1005,Tom White,18,Biology
*/