#include "Circle.h"

Circle::Circle(double x)
{
    r = x;
}

double Circle::area() const
{
    return 3.14159 * r * r;
}

void Circle::show() const
{
    cout << "Circle" << endl;
    cout << "Radius: " << r << endl;
}