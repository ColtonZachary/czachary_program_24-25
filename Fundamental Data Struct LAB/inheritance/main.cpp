#include "circle.h"
#include "rect.h"
#include <cassert>
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

#include "question.h"
#include "choice_question.h"

void test_shape();


int main() 
{
    question q1;

    q1.set_text("Where is UCO campus?");
    q1.set_key("Edmond");
    // Test the question
    assert(q1.check_answer("Edmond") == true);
    assert(q1.check_answer("Norman") == false);

    q1.display(); // Display the question text

    string response;
    getline(cin, response); // Get the user's response
    cout << boolalpha; // To print boolean values as true/false
    assert(q1.check_answer(response) == true); // Check if the answer is correct
    cout << "Your answer was " << response << " It is " << q1.check_answer(response) << endl;

    choice_question c1;
    c1.set_text("Which lanquage is used in this course?");
    c1.add_choice("Fortnan", false);
    c1.add_choice("Java", false);
    c1.add_choice("JavaSxcript", false);
    c1.add_choice("C++", true);
    
    // Test the choices
    assert(c1.check_answer("1") == false);
    assert(c1.check_answer("2") == false);
    assert(c1.check_answer("3") == false);
    assert(c1.check_answer("4") == true);

    c1.display(); // Display the question text and choices
    getline(cin, response); // Get the user's response for the choice question
    assert(c1.check_answer(response) == false); // Check if the answer is correct
    cout << "Your answer was " << response << " It is " << c1.check_answer(response) << endl;

    cout << endl << endl << endl;

    // assignment between question and choice_question (superclass and subclass)
    question x;
    x = q1; // Assigning a question to a question object
    x = c1; // Assigning a choice_question to a question object(sub = super) (slicing happens here, only the question part is copied)
/*
    choice_question y;
    y = q1; // This will not compile because q1 is not a choice_question

*/
    question* p1;
    p1 = &q1; // Pointer to question
    choice_question* p2;
    p2 = &c1; // Pointer to choice_question

/*
    p2 = *q1; // This will not compile because q1 is not a choice_question (sub = super)
*/
    p1 = p2; // This is valid because choice_question is a subclass of question

    // Dynamic binding or polymorphism happens here ==> virtual function call
    // When we call display on p1, it will call the display method of choice_question
    // because p1 is pointing to an object of choice_question (c1)
    // This is an example of polymorphism in C++
    p1->display(); // Display the question text using the pointer to question 

    question* pq = new question;
    pq->set_text("What is the capital of Oklahoma?"); // Set the text for the question
    pq->set_key("Oklahoma City"); // Set the key for the question
    assert(pq->check_answer("Oklahoma City") == true);
    assert(pq->check_answer("Edmond") == false);
    pq->display(); // Display the question text
    getline(cin, response); // Get the user's response
    cout << "Your answer was " << response << " It is " << pq->check_answer(response) << endl;
    assert(pq->check_answer(response) == true); // Check if the answer is correct

    choice_question* pc = new choice_question;
    pc->set_text("Which language is not used in out curriculum?");
    pc->add_choice("C++", false);
    pc->add_choice("C#", false);
    pc->add_choice("JavaScript", false);
    pc->add_choice("Fortran", true);
    pc->add_choice("Dart", false);
    getline(cin, response); // Get the user's response for the choice question
    cout << "Your answer was " << response << " It is " << pc->check_answer(response) << endl;
    assert(pc->check_answer(response) == false);

    question* quiz[4];
    quiz[0] = &q1; // Assigning the question object q1 to
    quiz[1] = &c1; // Assigning the choice_question object c1 to the fourth element of the array
    quiz[2] = pq; // Assigning the question pointer to the first element of
    quiz[3] = pc; // Assigning the choice_question pointer to the second element of the array

    bool expected[4] {false, true, false, true}; // Expected results for the answers
    for (int i = 0; i < 4; i++) 
    {
        cout << "Q" << i+1 << ": "; // Print the question number
        quiz[i]->display(); // Dynamic binding (runtime polymorphism)
        getline(cin, response); // Get the user's response for each question
        cout << "Your answer was " << response << ". ";
        cout << "It is " << quiz[i]->check_answer(response) << endl;
        assert(quiz[1]->check_answer(response) == expected[i]);
        cout << "----------------------------------------" << endl; // Print a separator line
    }

    delete pq;
    delete pc;

    test_shape();

}

#include "circle.h"
#include "rect.h"
#include "shape.h"

bool equals(double, double);

void test_shape() 
{
    cout << "Testing shape classes" << endl;

    // shape s1(1.2, 2.4); // Create a shape with coordinates (1.2, 2.4)
    // assert(equals(s1.get_x(), 1.2)); // Check if the x-coordinate is 1.2
    // assert(equals(s1.get_y(), 2.4)); // Check if the y-coordinate is 2.4

    circle c1(0, 1, 2); // Create a circle with center at (0, 1) and radius 2
    assert(equals(c1.get_x(), 0)); // Check if the x-coordinate of the circle is 0
    assert(equals(c1.get_y(), 1)); // Check if the y-coordinate of the circle is 1

    rect r1(2.7, 2, 5, 10); // Create a rectangle with top-left corner at (2, 2), width 5, and height 10
    assert(equals(r1.get_x(), 2.7)); // Check if the x-coordinate of the rectangle is 2.7
    assert(equals(r1.get_y(), 2)); // Check if the y-coordinate of the rectangle is 2

    // assert(s1.get_area() == -1);
    double a = c1.get_area(); // Get the area of the circle
    shape* ps = &c1; // Create a pointer to the circle object
    assert(equals(ps->get_area(), 2*2*M_PI)); // Check if the area of the circle is approximately equal to 2*2*pi
    assert(equals(ps->get_area(), a));

    ps = &r1; // Point to the rectangle object
    assert(equals(ps->get_area(), 5 * 10)); // Check if the area of the rectangle is equal to 5 * 10

    shape* shapes[6];
    shapes[0] = new circle(0, 1, 2); // Create a circle with center at (0, 1) and radius 2
    shapes[1] = new rect(1, 2, 2, 3); // Create a rectangle with top-left corner at (1, 2), width 2, and height 3
    shapes[2] = new circle(1, 1, 5); // Create a circle with center at (1, 1) and radius 5
    shapes[3] = new rect(2, 3, 10, 5); // Create a rectangle with top-left corner at (2, 3), width 10, and height 5
    shapes[4] = new circle(5, 1, 6); // Create a circle with center at (5, 1) and radius 6
    shapes[5] = new rect(9, 2, 8, 7); // Create a rectangle with top-left corner at (9, 2), width 8, and height 7

    double areas[6] = {2*2*M_PI, 2*3, 5*5*M_PI, 10*5, 6*6*M_PI, 8*7}; // Array to store the areas of the shapes

    for (int i = 0; i < 6; i++) 
    {
        cout << i << ": " << shapes[i]->get_area() << endl; // Print the index and area of each shape
        assert(equals(shapes[i]->get_area(), areas[i])); // Check if the area of each shape is approximately equal to the expected area
    }

}

bool equals(double n1, double n2) 
{
    // This function checks if two doubles are approximately equal
    // It is used to avoid issues with floating-point precision
    // Returns true if the absolute difference is less than a small threshold (1e-6)
    return fabs(n1 - n2) < 1.0e-7;
}