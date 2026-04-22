#pragma once
#include "Figure.h"

class Triangle : public Figure
{
private:
    double a, b;

public:
    Triangle(double, double);

    double area() const override;
    void show() const override;
};