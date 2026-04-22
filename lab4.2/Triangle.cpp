#include "Triangle.h"

Triangle::Triangle(double x, double y)
{
    a = x;
    b = y;
}

double Triangle::area() const
{
    return a * b / 2.0;
}

void Triangle::show() const
{
    cout << "Triangle" << endl;
    cout << "Legs: " << a << " and " << b << endl;
}