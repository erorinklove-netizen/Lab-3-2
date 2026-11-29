#include "Circle.h"
#include <cstdlib>
#include <iomanip>
#include <sstream>

using namespace std;

static const double PI = 3.14159265358979323846;

Circle::Circle(double px, double py, double r)
    : Ellipse(px, py, r, r)
{
    validatePositive(r, "radius");
}

Circle::Circle(const Circle& other) : Ellipse(other) {}

Circle::~Circle() {}

double Circle::getRadius() const { return getRx(); }

void Circle::setRadius(double r)
{
    setSemiAxesDirect(r, r);
}

double Circle::area() const
{
    double r = getRadius();
    return PI * r * r;
}

Circle::operator string() const
{
    ostringstream oss;
    oss << fixed << setprecision(2);
    oss << "Circle(center=(" << getX() << ", " << getY()
        << "), r=" << getRadius()
        << ", area=" << area() << ")";
    return oss.str();
}

ostream& operator<<(ostream& out, const Circle& c)
{
    return out << static_cast<string>(c);
}

istream& operator>>(istream& in, Circle& c)
{
    double px, py, r;
    cout << "Enter center x: ";
    if (!(in >> px))
    {
        cerr << "Error reading center x." << endl;
        exit(1);
    }
    cout << "Enter center y: ";
    if (!(in >> py))
    {
        cerr << "Error reading center y." << endl;
        exit(1);
    }
    cout << "Enter radius r: ";
    if (!(in >> r))
    {
        cerr << "Error reading radius." << endl;
        exit(1);
    }
    c.setX(px);
    c.setY(py);
    c.setRadius(r);
    return in;
}