#include "shape.h"

shape::shape() : x(0), y(0) {}

shape::shape(double xx, double yy) : x(xx), y(yy) {}

// double shape::get_area() const {
//     return -1;
// }

double shape::get_x() const {
    return x;
}

double shape::get_y() const {
    return y;
}