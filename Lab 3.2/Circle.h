#pragma once
#include "Ellipse.h"

class Circle : public Ellipse
{
public:
    Circle(double px = 0.0, double py = 0.0, double r = 1.0);
    Circle(const Circle& other);
    ~Circle() override;

    double getRadius() const;
    void setRadius(double r);

    double area() const override;
    operator std::string() const override;

    friend std::ostream& operator<<(std::ostream& out, const Circle& c);
    friend std::istream& operator>>(std::istream& in, Circle& c);
};