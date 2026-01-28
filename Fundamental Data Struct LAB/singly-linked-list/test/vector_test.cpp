#include <vector>
#include <iostream>
#include <vector>
using namespace std;

void show(vector<int>&);
void showit(vector<int>&);

int main() {
    cout << "Vector Practice" << endl;

    vector<int> m; // Create an empty vector of integers
    m.push_back(10); // Add 10 to the vector
    m.push_back(20); // Add 20 to the vector
    m.push_back(30); // Add 30 to the vector
    m.push_back(40); // Add 40 to the vector
    m.push_back(50); // Add 50 to the vector

    cout << "Size of vector: " << m.size() << endl; // Output the size of the vector

    vector<int>::iterator it = m.begin(); // Create an iterator to the beginning of the vector
    it = m.insert(it, 5); // Insert 5 at the beginning (index 0)
    ++it; // Move the iterator to the next position
    ++it; // Move the iterator to the next position again
    it = m.insert(it, 999); // Insert 999 at the current position
    ++it; // Move the iterator to the next position
    it = m.erase(it); // Erase the element at the current iterator position
    cout << "After erase: " << *it << endl; // Output the value at the current iterator position after erase


    show(m); // Call the show function to display the vector contents
    showit(m); // Call the showit function to display the vector contents using a different method
}

void show(vector<int>& v) {
    for (int i = 0; i < v.size(); i++) { // Loop through each element in the vector
        cout << v[i] << " "; // Output the current element
    }
    cout << endl; // Print a newline after displaying all elements
}

void showit(vector<int>& v) {
    vector<int>::iterator it = v.begin(); // Create an iterator to the beginning of the vector
    while (it != v.end()) { // Loop until the end of the vector
        cout << *it << " "; // Output the value at the current iterator position
        ++it; // Move the iterator to the next position
    }
    cout << endl; // Print a newline after displaying all elements
}