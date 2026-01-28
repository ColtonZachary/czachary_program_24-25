#include "question.h"
#include <iostream>
using namespace std;

question::question() : text(""), key("") {}

void question::set_text(string t)
{
    text = t;
}

void question::set_key(string k)
{
    key = k;
}
void question::display() const
{
    cout << text << endl;
}

bool question::check_answer(string response) const
{
    return response == key;
}