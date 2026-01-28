#include <cassert>
#include <string>
using namespace std;

#include "tlist.h"
#include "person.h"
#include "tstack.h"

void test_int(); // Function prototype for testing integer list
void test_string(); // Function prototype for testing string list
void test_tstack(); // Function prototype for testing stack operations
void test_person(); // Function prototype for testing person list

extern void test_exception(); // Function prototype for testing exceptions
extern void test_static(); // Function prototype for testing static list operations
extern void test_fnptr(); // Function prototype for testing function pointers
extern void test_recursion(); // Function prototype for testing recursion

int main() {
    tlist<int> m; // Create a list of integers
    m.append(10);
    m.append(20);
    m.insert(0, 30); // 30 10 20
    assert(m.get(0) == 30);
    assert(m.get(1) == 10);
    assert(m.get(2) == 20);

    tlist<string> k; // Create a list of strings
    k.append("Mary");
    k.append("John");
    k.insert(0, "Sue"); // Sue Mary John
    assert(k.get(0) == "Sue");
    assert(k.get(1) == "Mary");
    assert(k.get(2) == "John");

    test_int(); // Call the function to test integer list operations
    test_string(); // Call the function to test string list operations
    test_person(); // Call the function to test person list operations
    test_tstack(); // Call the function to test stack operations
    test_exception(); // Call the function to test exceptions
    test_static(); // Call the function to test static list operations
    test_fnptr(); // Call the function to test function pointers
    test_recursion(); // Call the function to test recursion

    return 0;
}

void test_int()
{
    tlist<int> test; // Create a list of integers for testing
    assert(test.size() == 0); // Check that the list is initially empty
    // Append some integers to the list
    test.append(10);
    assert(test.size() == 1); // Check that the list size is now 1
    test.append(20);
    assert(test.size() == 2); // Check that the list size is now 2
    test.append(30);
    assert(test.size() == 3); // Check that the list size is now 3

    // Verify the data at each position
    assert(test.get(0) == 10); // Check that the first element is 10
    assert(test.get(1) == 20); // Check that the second element is 20
    assert(test.get(2) == 30); // Check that the third element is 30

    tlist<int> m; 
    // 20 40 10 30
    m.insert(0, 10); // Insert 10 at position 0
    m.insert(0, 20); // Insert 20 at position 0
    m.insert(2, 30); // Insert 30 at position 2
    m.insert(1, 40); // Insert 40 at position 1

    assert(m.get(0) == 20); // Check that the first element is now 20
    assert(m.get(1) == 40); // Check that the second element is now 40
    assert(m.get(2) == 10); // Check that the third element is now 10
    assert(m.get(3) == 30); // Check that the fourth element is now 30
    assert(m.size() == 4); // Check that the size of the list is now 4

    tlist<int> a1;
    a1.append(10); // Append 10 to the list
    a1.append(11); // Append 11 to the list
    a1.append(12); // Append 12 to the list
    a1.append(13); // Append 13 to the list
    a1.append(14); // Append 14 to the list
    a1.append(15); // Append 15 to the list

    assert(a1.size() == 6); // Check that the size of the list is now 6
    assert(a1.get(0) == 10); // Check that the first element is 10
    assert(a1.get(5) == 15); // Check that the second element is 15

    a1.erase(0); // Remove the first element (10)
    assert(a1.size() == 5); // Check that the size of the list is now 5
    assert(a1.get(0) == 11); // Check that the first element is now 11
    assert(a1.get(4) == 15); // Check that the last element is still 15

    a1.erase(3); // Remove the element at position 3 (14)
    assert(a1.size() == 4); // Check that the size of the list is now 4
    assert(a1.get(0) == 11); // Check that the first element is still 11
    assert(a1.get(2) == 13); // Check that the third element is now 13
    assert(a1.get(3) == 15); // Check that the last element is now 15

    a1.erase(3); // Remove the last element (15)
    assert(a1.size() == 3); // Check that the size of the list is now 3
    assert(a1.get(0) == 11); // Check that the first element is still 11
    assert(a1.get(1) == 12); // Check that the second element is now 12
    assert(a1.get(2) == 13); // Check that the third element is now 13

    a1.erase(0); // Remove the first element (11)
    a1.erase(0); // Remove the first element (12)
    a1.erase(0); // Remove the first element (13)
    assert(a1.size() == 0); // Check that the list is now empty

    tlist<int> b1;
    b1.append(20); // Append 20 to the list
    b1.append(21); // Append 21 to the list
    b1.append(22); // Append 22 to the list
    b1.append(23); // Append 23 to the list
    b1.append(24); // Append 24 to the list
    b1.append(25); // Append 25 to the list
    b1.append(26); // Append 26 to the list

    assert(b1.index_of(26) == 6); // Check that the index of 26 is 6
    assert(b1.index_of(25) == 5); // Check that the index of 25 is 5
    assert(b1.index_of(24) == 4); // Check that the index of 24 is 4
    assert(b1.index_of(23) == 3); // Check that the index of 23 is 3
    assert(b1.index_of(22) == 2); // Check that the index of 22 is 2
    assert(b1.index_of(21) == 1); // Check that the index of 21 is 1
    assert(b1.index_of(20) == 0); // Check that the index of 20 is 0

    assert(b1.index_of(90) == -1); // Check that the index of 90 is -1 (not found)
    assert(b1.index_of(88) == -1); // Check that the index of 88 is -1 (not found)
}

void test_string()
{
    tlist<string> test; // Create a list of strings for testing
    assert(test.size() == 0); // Check that the list is initially empty
    // Append some integers to the list
    test.append("10");
    assert(test.size() == 1); // Check that the list size is now 1
    test.append("20");
    assert(test.size() == 2); // Check that the list size is now 2
    test.append("30");
    assert(test.size() == 3); // Check that the list size is now 3

    // Verify the data at each position
    assert(test.get(0) == "10"); // Check that the first element is "10"
    assert(test.get(1) == "20"); // Check that the second element is "20"
    assert(test.get(2) == "30"); // Check that the third element is "30"

    tlist<string> m; 
    // "20" "40" "10" "30"
    m.insert(0, "10"); // Insert "10" at position 0
    m.insert(0, "20"); // Insert "20" at position 0
    m.insert(2, "30"); // Insert "30" at position 2
    m.insert(1, "40"); // Insert "40" at position 1

    assert(m.get(0) == "20"); // Check that the first element is now "20"
    assert(m.get(1) == "40"); // Check that the second element is now "40"
    assert(m.get(2) == "10"); // Check that the third element is now "10"
    assert(m.get(3) == "30"); // Check that the fourth element is now "30"
    assert(m.size() == 4); // Check that the size of the list is now 4

    tlist<string> a1;
    a1.append("10"); // Append "10" to the list
    a1.append("11"); // Append "11" to the list
    a1.append("12"); // Append "12" to the list
    a1.append("13"); // Append "13" to the list
    a1.append("14"); // Append "14" to the list
    a1.append("15"); // Append "15" to the list

    assert(a1.size() == 6); // Check that the size of the list is now 6
    assert(a1.get(0) == "10"); // Check that the first element is "10"
    assert(a1.get(5) == "15"); // Check that the second element is "15"

    a1.erase(0); // Remove the first element (10)
    assert(a1.size() == 5); // Check that the size of the list is now 5
    assert(a1.get(0) == "11"); // Check that the first element is now "11"
    assert(a1.get(4) == "15"); // Check that the last element is still "15"

    a1.erase(3); // Remove the element at position 3 (14)
    assert(a1.size() == 4); // Check that the size of the list is now 4
    assert(a1.get(0) == "11"); // Check that the first element is still "11"
    assert(a1.get(2) == "13"); // Check that the third element is now "13"
    assert(a1.get(3) == "15"); // Check that the last element is now "15"

    a1.erase(3); // Remove the last element (15)
    assert(a1.size() == 3); // Check that the size of the list is now 3
    assert(a1.get(0) == "11"); // Check that the first element is still "11"
    assert(a1.get(1) == "12"); // Check that the second element is now "12"
    assert(a1.get(2) == "13"); // Check that the third element is now "13"

    a1.erase(0); // Remove the first element (11)
    a1.erase(0); // Remove the first element (12)
    a1.erase(0); // Remove the first element (13)
    assert(a1.size() == 0); // Check that the list is now empty

    tlist<string> b1;
    b1.append("20"); // Append "20" to the list
    b1.append("21"); // Append "21" to the list
    b1.append("22"); // Append "22" to the list
    b1.append("23"); // Append "23" to the list
    b1.append("24"); // Append "24" to the list
    b1.append("25"); // Append "25" to the list
    b1.append("26"); // Append "26" to the list

    assert(b1.index_of("26") == 6); // Check that the index of "26" is 6
    assert(b1.index_of("25") == 5); // Check that the index of "25" is 5
    assert(b1.index_of("24") == 4); // Check that the index of "24" is 4
    assert(b1.index_of("23") == 3); // Check that the index of "23" is 3
    assert(b1.index_of("22") == 2); // Check that the index of "22" is 2
    assert(b1.index_of("21") == 1); // Check that the index of "21" is 1
    assert(b1.index_of("20") == 0); // Check that the index of "20" is 0

    assert(b1.index_of("90") == -1); // Check that the index of "90" is -1 (not found)
    assert(b1.index_of("88") == -1); // Check that the index of "88" is -1 (not found)
}

void test_person() 
{
    tlist<person> m; // Create a list of person objects
    m.append(person("John", 24)); // Append a person object to the list
    m.append(person("Sue", 34)); // Append another person object to the list
    m.append(person("Kelly", 14)); // Append yet another person object to the list

    assert(m.index_of(person("Sue", 34)) == 1); // Check that the index of Sue is 1))

}

void test_tstack() 
{
    tstack<int> s1;
    assert(s1.empty()); // Assert that the stack is initially empty
    assert(!s1.full()); // Assert that the stack is not full

    s1.push(50); // Push 50 onto the stack
    assert(s1.top() == 50);
    s1.push(51); // Push 51 onto the stack
    assert(s1.top() == 51);
    s1.push(52); // Push 52 onto the stack
    assert(s1.top() == 52);

    s1.pop();
    assert(s1.top() == 51);
    s1.pop();
    assert(s1.top() == 50);
    s1.pop();
    assert(s1.empty()); // Assert that the stack is empty after popping all elements

    tstack<string> s2;
    assert(s2.empty()); // Assert that the stack is initially empty
    assert(!s2.full()); // Assert that the stack is not full

    s2.push("50"); // Push "50" onto the stack
    assert(s2.top() == "50");
    s2.push("51"); // Push "51" onto the stack
    assert(s2.top() == "51");
    s2.push("52"); // Push "52" onto the stack
    assert(s2.top() == "52");

    s2.pop();
    assert(s2.top() == "51");
    s2.pop();
    assert(s2.top() == "50");
    s2.pop();
    assert(s2.empty()); // Assert that the stack is empty after popping all elements
}
