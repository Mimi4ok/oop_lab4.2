// lab4.2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <typeinfo>

#include "Rectangle.h"
#include "Circle.h"
#include "Triangle.h"
#include "Trapezoid.h"

using namespace std;

int main()
{
    Figure* arr[4];

    arr[0] = new Rectangle(5, 4);
    arr[1] = new Circle(3);
    arr[2] = new Triangle(6, 8);
    arr[3] = new Trapezoid(4, 7, 5);

    for (int i = 0; i < 4; i++)
    {
        cout << "-------------------" << endl;

        arr[i]->show();

        cout << "Real type: " << typeid(*arr[i]).name() << endl;

        cout << "Area = " << arr[i]->area() << endl;
    }

    for (int i = 0; i < 4; i++)
        delete arr[i];

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
