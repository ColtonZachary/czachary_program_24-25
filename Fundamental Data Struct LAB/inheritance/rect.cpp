#include "rect.h"

rect::rect() : shape(), width(0), height(0) {}

rect::rect(double w, double h) : shape(), width(w), height(h) {}

rect::rect(double x, double y, double w, double h) : shape(x, y), width(w), height(h) {}

double rect::get_area() const {
    return width * height; // Area of the rectangle
}