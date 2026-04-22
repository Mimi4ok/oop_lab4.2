#pragma once
#include "Figure.h"

class Rectangle : public Figure
{
private:
    double a, b;

public:
    Rectangle(double, double);

    double area() const override;
    void show() const override;
};