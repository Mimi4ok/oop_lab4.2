#pragma once
#include "Figure.h"

class Circle : public Figure
{
private:
    double r;

public:
    Circle(double);

    double area() const override;
    void show() const override;
};