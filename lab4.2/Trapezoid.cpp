#include "Trapezoid.h"

Trapezoid::Trapezoid(double x, double y, double z)
{
    a = x;
    b = y;
    h = z;
}

double Trapezoid::area() const
{
    return (a + b) * h / 2.0;
}

void Trapezoid::show() const
{
    cout << "Trapezoid" << endl;
    cout << "Bases: " << a << " and " << b << endl;
    cout << "Height: " << h << endl;
}