#include "pch.h"
#include "CppUnitTest.h"

#include "../lab4.2/Figure.h"
#include "../lab4.2/Rectangle.h"
#include "../lab4.2/Circle.h"
#include "../lab4.2/Triangle.h"
#include "../lab4.2/Trapezoid.h"

#include "../lab4.2/Figure.cpp"
#include "../lab4.2/Rectangle.cpp"
#include "../lab4.2/Circle.cpp"
#include "../lab4.2/Triangle.cpp"
#include "../lab4.2/Trapezoid.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace FigureInterfaceTests
{
    TEST_CLASS(FiguresTests)
    {
    public:

        // ================= RECTANGLE =================
        TEST_METHOD(RectangleAreaTest)
        {
            Rectangle r(5, 4);
            Assert::AreEqual(20.0, r.area());
        }

        // ================= CIRCLE =================
        TEST_METHOD(CircleAreaTest)
        {
            Circle c(2);

            double result = c.area();

            Assert::IsTrue(result > 12.56 && result < 12.57);
        }

        // ================= TRIANGLE =================
        TEST_METHOD(TriangleAreaTest)
        {
            Triangle t(6, 4);
            Assert::AreEqual(12.0, t.area());
        }

        // ================= TRAPEZOID =================
        TEST_METHOD(TrapezoidAreaTest)
        {
            Trapezoid tr(4, 8, 5);
            Assert::AreEqual(30.0, tr.area());
        }

        // ================= INTERFACE / POLYMORPHISM =================
        TEST_METHOD(Polymorphism_Rectangle)
        {
            Figure* f = new Rectangle(2, 3);

            Assert::AreEqual(6.0, f->area());

            delete f;
        }

        TEST_METHOD(Polymorphism_Circle)
        {
            Figure* f = new Circle(2);

            double result = f->area();

            Assert::IsTrue(result > 12.56 && result < 12.57);

            delete f;
        }

        TEST_METHOD(Polymorphism_Triangle)
        {
            Figure* f = new Triangle(4, 6);

            Assert::AreEqual(12.0, f->area());

            delete f;
        }

        TEST_METHOD(Polymorphism_Trapezoid)
        {
            Figure* f = new Trapezoid(2, 4, 3);

            Assert::AreEqual(9.0, f->area());

            delete f;
        }

        
    };
}