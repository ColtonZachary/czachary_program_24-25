#pragma once

class shape // Abstract base class for shapes
{
private:
    double x;
    double y;
public:
    shape();
    shape(double, double);
    double get_x() const;
    double get_y() const;
    virtual double get_area() const = 0; // Pure virtual function, making this class abstract (used for static polymorphism)
};