#pragma once
#include "Figure.h"

class Trapezoid : public Figure
{
private:
    double a, b, h;

public:
    Trapezoid(double, double, double);

    double area() const override;
    void show() const override;
};