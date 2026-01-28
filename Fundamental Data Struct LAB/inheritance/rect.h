#pragma once

#include "shape.h"

class rect : public shape
{
private:
    double width;
    double height;
public:
    rect();
    rect(double, double); // Constructor with width and height
    rect(double, double, double, double); // Constructor with x, y, width, height
    virtual double get_area() const; // Override get_area to calculate area of rectangle
};