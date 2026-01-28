#pragma once

#include <string>
using namespace std;

class question
{
private:
    string text;
    string key;

public:
    question();
    void set_text(string t);
    void set_key(string a);
    bool check_answer(string response) const;

    virtual void display() const;

};