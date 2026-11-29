#include "pch.h"
#include "CppUnitTest.h"
#include "D:\education\ООП\Lab 3.2\Point.h"
#include "D:\education\ООП\Lab 3.2\Ellipse.h"
#include "D:\education\ООП\Lab 3.2\Circle.h"
#include <cmath>
#include <sstream>
#include <string>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	static const double PI = 3.14159265358979323846;
	static const double TOL = 1e-5;

	TEST_CLASS(UnitTest1)
	{
	public:
		TEST_METHOD(TestPointMethods)
		{
			Point pDefault;
			Assert::AreEqual(0.0, pDefault.getX(), TOL);
			Assert::AreEqual(0.0, pDefault.getY(), TOL);
			Assert::AreEqual(0.0, pDefault.area(), TOL);

			Point p(-3.5, 4.25);
			p.move(1.5, -1.25);
			Assert::AreEqual(-2.0, p.getX(), TOL);
			Assert::AreEqual(3.0, p.getY(), TOL);

			std::string str = static_cast<std::string>(p);
			Assert::AreEqual(std::string("Point(-2.00, 3.00)"), str);

			std::istringstream iss("5.5 -2.5\n");
			Point pIn;
			iss >> pIn;
			Assert::AreEqual(5.5, pIn.getX(), TOL);
			Assert::AreEqual(-2.5, pIn.getY(), TOL);
		}

		TEST_METHOD(TestEllipseAreaAndMethods)
		{
			Ellipse eDefault;
			Assert::AreEqual(0.0, eDefault.getX(), TOL);
			Assert::AreEqual(0.0, eDefault.getY(), TOL);
			Assert::AreEqual(2.0, eDefault.getRx(), TOL);
			Assert::AreEqual(1.0, eDefault.getRy(), TOL);
			Assert::AreEqual(PI * 2.0 * 1.0, eDefault.area(), TOL);

			Ellipse e(1.0, -2.0, 4.0, 3.0);
			Assert::AreEqual(PI * 4.0 * 3.0, e.area(), TOL);

			e.setSemiAxes(5.0, 2.0);
			Assert::AreEqual(PI * 5.0 * 2.0, e.area(), TOL);
		}

		TEST_METHOD(TestCircleAreaAndMethods)
		{
			Circle cDefault;
			Assert::AreEqual(1.0, cDefault.getRadius(), TOL);
			Assert::AreEqual(PI * 1.0 * 1.0, cDefault.area(), TOL);

			Circle c(2.0, 3.0, 4.0);
			Assert::AreEqual(4.0, c.getRadius(), TOL);
			Assert::AreEqual(PI * 4.0 * 4.0, c.area(), TOL);

			c.setRadius(2.5);
			Assert::AreEqual(2.5, c.getRadius(), TOL);
			Assert::AreEqual(PI * 2.5 * 2.5, c.area(), TOL);
		}

		TEST_METHOD(TestBasePointerPolymorphism)
		{
			Ellipse e(0.0, 0.0, 2.0, 5.0);
			Circle c(0.0, 0.0, 3.0);

			Point* p1 = &e;
			Point* p2 = &c;

			Assert::AreEqual(PI * 2.0 * 5.0, p1->area(), TOL);
			Assert::AreEqual(PI * 3.0 * 3.0, p2->area(), TOL);
		}
	};
}