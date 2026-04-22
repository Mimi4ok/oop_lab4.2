#pragma once
#include <iostream>

using namespace std;

class Figure
{
public:
    virtual double area() const = 0;
    virtual void show() const = 0;
    virtual ~Figure() = 0;
};