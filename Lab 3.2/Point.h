#pragma once
#include <iostream>
#include <string>

class Point
{
private:
    double x;
    double y;

protected:
    static void validateFinite(double value, const char* name);
    static void validatePositive(double value, const char* name);

public:
    Point(double px = 0.0, double py = 0.0);
    Point(const Point& other);
    virtual ~Point();

    double getX() const;
    double getY() const;

    void setX(double value);
    void setY(double value);
    void move(double dx, double dy);

    virtual double area() const;
    virtual operator std::string() const;

    friend std::ostream& operator<<(std::ostream& out, const Point& p);
    friend std::istream& operator>>(std::istream& in, Point& p);
};
