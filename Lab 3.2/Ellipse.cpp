#include "Ellipse.h"
#include <cstdlib>
#include <iomanip>
#include <sstream>

using namespace std;

static const double PI = 3.14159265358979323846;

void Ellipse::setSemiAxesDirect(double a, double b)
{
    validatePositive(a, "rx");
    validatePositive(b, "ry");
    rx = a;
    ry = b;
}

Ellipse::Ellipse(double px, double py, double a, double b)
    : Point(px, py), rx(1.0), ry(1.0)
{
    setSemiAxesDirect(a, b);
}

Ellipse::Ellipse(const Ellipse& other) : Point(other), rx(other.rx), ry(other.ry) {}

Ellipse::~Ellipse() {}

double Ellipse::getRx() const { return rx; }
double Ellipse::getRy() const { return ry; }

void Ellipse::setRx(double value)
{
    validatePositive(value, "rx");
    rx = value;
}

void Ellipse::setRy(double value)
{
    validatePositive(value, "ry");
    ry = value;
}

void Ellipse::setSemiAxes(double a, double b)
{
    setSemiAxesDirect(a, b);
}

double Ellipse::area() const
{
    return PI * rx * ry;
}

Ellipse::operator string() const
{
    ostringstream oss;
    oss << fixed << setprecision(2);
    oss << "Ellipse(center=(" << getX() << ", " << getY()
        << "), rx=" << rx << ", ry=" << ry
        << ", area=" << area() << ")";
    return oss.str();
}

ostream& operator<<(ostream& out, const Ellipse& e)
{
    return out << static_cast<string>(e);
}

istream& operator>>(istream& in, Ellipse& e)
{
    double px, py, a, b;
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
    cout << "Enter semi-axis rx: ";
    if (!(in >> a))
    {
        cerr << "Error reading rx." << endl;
        exit(1);
    }
    cout << "Enter semi-axis ry: ";
    if (!(in >> b))
    {
        cerr << "Error reading ry." << endl;
        exit(1);
    }
    e.setX(px);
    e.setY(py);
    e.setSemiAxes(a, b);
    return in;
}