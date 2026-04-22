#include "Rectangle.h"

Rectangle::Rectangle(double x, double y)
{
    a = x;
    b = y;
}

double Rectangle::area() const
{
    return a * b;
}

void Rectangle::show() const
{
    cout << "Rectangle" << endl;
    cout << "Sides: " << a << " and " << b << endl;
}