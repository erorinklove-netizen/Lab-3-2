#include "Point.h"
#include <cmath>
#include <cstdlib>
#include <iomanip>
#include <sstream>

using namespace std;

static const double EPS = 1e-9;

void Point::validateFinite(double value, const char* name)
{
    if (!isfinite(value))
    {
        cerr << "Error: " << name << " must be a finite number." << endl;
        exit(1);
    }
}

void Point::validatePositive(double value, const char* name)
{
    if (!isfinite(value) || value <= EPS)
    {
        cerr << "Error: " << name << " must be a positive number (received: " << value << ")." << endl;
        exit(1);
    }
}

Point::Point(double px, double py) : x(0.0), y(0.0)
{
    setX(px);
    setY(py);
}

Point::Point(const Point& other) : x(other.x), y(other.y) {}

Point::~Point() {}

double Point::getX() const { return x; }
double Point::getY() const { return y; }

void Point::setX(double value)
{
    validateFinite(value, "x");
    x = value;
}

void Point::setY(double value)
{
    validateFinite(value, "y");
    y = value;
}

void Point::move(double dx, double dy)
{
    validateFinite(dx, "dx");
    validateFinite(dy, "dy");
    setX(x + dx);
    setY(y + dy);
}

double Point::area() const { return 0.0; }

Point::operator string() const
{
    ostringstream oss;
    oss << fixed << setprecision(2);
    oss << "Point(" << x << ", " << y << ")";
    return oss.str();
}

ostream& operator<<(ostream& out, const Point& p)
{
    return out << static_cast<string>(p);
}

istream& operator>>(istream& in, Point& p)
{
    double px, py;
    cout << "Enter x: ";
    if (!(in >> px))
    {
        cerr << "Error reading x." << endl;
        exit(1);
    }
    cout << "Enter y: ";
    if (!(in >> py))
    {
        cerr << "Error reading y." << endl;
        exit(1);
    }
    p.setX(px);
    p.setY(py);
    return in;
}