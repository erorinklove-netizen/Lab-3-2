#pragma once
#include "Point.h"

class Ellipse : public Point
{
private:
    double rx;
    double ry;

protected:
    void setSemiAxesDirect(double a, double b);

public:
    Ellipse(double px = 0.0, double py = 0.0, double a = 2.0, double b = 1.0);
    Ellipse(const Ellipse& other);
    ~Ellipse() override;

    double getRx() const;
    double getRy() const;

    void setRx(double value);
    void setRy(double value);
    void setSemiAxes(double a, double b);

    double area() const override;
    operator std::string() const override;

    friend std::ostream& operator<<(std::ostream& out, const Ellipse& e);
    friend std::istream& operator>>(std::istream& in, Ellipse& e);
};
