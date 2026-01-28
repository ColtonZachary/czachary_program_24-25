#include <cmath>

#include "circle.h"

circle::circle() : shape(), radius(0) {} 

circle::circle(double r) : shape(), radius(r) {}

circle::circle(double x, double y, double r) : shape(x, y), radius(r) {}

double circle::get_area() const {
    return M_PI * radius * radius; // Area of the circle
}