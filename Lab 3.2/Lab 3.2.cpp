// Lab 3.2.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include "Point.h"
#include "Ellipse.h"
#include "Circle.h"
#include <iostream>
#include <string>

using namespace std;

// Функція, що приймає і повертає об'єкт базового класу
Point processBasePoint(Point p)
{
    p.move(1.0, 2.0);
    return p;
}

int main()
{
    cout << "=== 1. Keyboard input and object creation ===" << endl;
    Point pInput;
    cin >> pInput;

    Ellipse eInput;
    cin >> eInput;

    Circle cInput;
    cin >> cInput;

    Point pDefault;
    Point pCopy(pInput);
    Point* pDyn = new Point(3.0, 4.0);

    Ellipse eDefault;
    Ellipse eCopy(eInput);
    Ellipse* eDyn = new Ellipse(1.0, 1.0, 4.0, 2.0);

    Circle cDefault;
    Circle cCopy(cInput);
    Circle* cDyn = new Circle(2.0, 2.0, 3.0);

    cout << "\npInput:   " << pInput << endl;
    cout << "pDefault: " << pDefault << endl;
    cout << "pCopy:    " << pCopy << endl;
    cout << "pDyn:     " << *pDyn << endl;

    cout << "\neInput:   " << eInput << endl;
    cout << "eDefault: " << eDefault << endl;
    cout << "eCopy:    " << eCopy << endl;
    cout << "eDyn:     " << *eDyn << endl;

    cout << "\ncInput:   " << cInput << endl;
    cout << "cDefault: " << cDefault << endl;
    cout << "cCopy:    " << cCopy << endl;
    cout << "cDyn:     " << *cDyn << endl;

    cout << "\n=== 2. Methods, getters/setters, string conversion, area ===" << endl;
    pDefault.setX(5.0);
    pDefault.setY(-2.0);
    pDefault.move(1.5, 3.5);
    cout << "Updated pDefault: " << static_cast<string>(pDefault) << endl;

    eDefault.setRx(5.0);
    eDefault.setRy(3.0);
    cout << "Updated eDefault area: " << eDefault.area() << " | " << eDefault << endl;

    cDefault.setRadius(4.0);
    cout << "Updated cDefault radius: " << cDefault.getRadius()
        << ", area: " << cDefault.area() << " | " << cDefault << endl;

    cout << "\n=== 3. Base class function and substitution principle ===" << endl;
    Point resFromPoint = processBasePoint(pInput);
    cout << "processBasePoint(pInput): " << resFromPoint << endl;

    // Принцип підстановки
    Point resFromEllipse = processBasePoint(eInput);
    Point resFromCircle = processBasePoint(cInput);
    cout << "Substitution processBasePoint(eInput): " << resFromEllipse << endl;
    cout << "Substitution processBasePoint(cInput): " << resFromCircle << endl;

    Point* poly1 = &eInput;
    Point* poly2 = &cInput;
    cout << "Base pointer to Ellipse -> area(): " << poly1->area() << endl;
    cout << "Base pointer to Circle  -> area(): " << poly2->area() << endl;

    cout << "\n=== 4. Arrays of objects ===" << endl;
    Point pointArr[2] = { pInput, Point(10.0, 20.0) };
    Ellipse ellipseArr[2] = { eInput, Ellipse(0.0, 0.0, 3.0, 1.5) };
    Circle circleArr[2] = { cInput, Circle(0.0, 0.0, 2.5) };

    for (int i = 0; i < 2; ++i)
    {
        cout << "pointArr[" << i << "]:   " << pointArr[i] << endl;
        cout << "ellipseArr[" << i << "]: " << ellipseArr[i] << endl;
        cout << "circleArr[" << i << "]:  " << circleArr[i] << endl;
    }

    Point* dynArr[3];
    dynArr[0] = new Point(1.0, 1.0);
    dynArr[1] = new Ellipse(0.0, 0.0, 2.0, 4.0);
    dynArr[2] = new Circle(0.0, 0.0, 5.0);

    for (int i = 0; i < 3; ++i)
    {
        cout << "dynArr[" << i << "]: " << *dynArr[i]
            << " | area = " << dynArr[i]->area() << endl;
        delete dynArr[i];
    }

    delete pDyn;
    delete eDyn;
    delete cDyn;

    return 0;
}