#include "Point.hpp"
#include <iostream>
#include <sstream>
#include <cmath>
using namespace std;

// ----- ctors / dtor -----
Point::Point() : m_x(0), m_y(0) {
    cout << "[Point default ctor] (" << m_x << ", " << m_y << ")\n";
}
Point::Point(int x, int y) : m_x(x), m_y(y) {
    cout << "[Point value ctor]   (" << m_x << ", " << m_y << ")\n";
}
Point::Point(const Point& other) : m_x(other.m_x), m_y(other.m_y) {
    cout << "[Point copy ctor]    from (" << other.m_x << ", " << other.m_y << ")\n";
}
Point::~Point() {
    cout << "[Point dtor]         (" << m_x << ", " << m_y << ")\n";
}

// ----- CHANGE: X/Y overloaded getters & setters -----
int  Point::X() const { return m_x; }
void Point::X(int x)  { m_x = x; }
int  Point::Y() const { return m_y; }
void Point::Y(int y)  { m_y = y; }

// ----- formatting -----
string Point::ToString() const {
    ostringstream oss;
    oss << "Point(" << m_x << ", " << m_y << ")";
    return oss.str();
}

// ----- CHANGE: Distance overloads -----
// 0-arg: distance to origin
double Point::Distance() const {
    const double dx = static_cast<double>(m_x);
    const double dy = static_cast<double>(m_y);
    return sqrt(dx*dx + dy*dy);
}

// 1-arg: distance to another point (by const reference, no copy)
double Point::Distance(const Point& p) const {
    const double dx = static_cast<double>(m_x) - static_cast<double>(p.m_x);
    const double dy = static_cast<double>(m_y) - static_cast<double>(p.m_y);
    return sqrt(dx*dx + dy*dy);
}
