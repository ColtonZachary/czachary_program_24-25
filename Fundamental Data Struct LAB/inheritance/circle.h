#pragma once
#include "shape.h"

class circle : public shape
{
private:
    double radius;
public:
    circle();
    circle(double); // Constructor with radius
    circle(double, double, double); // Constructor with x, y, and radius
    virtual double get_area() const;
};