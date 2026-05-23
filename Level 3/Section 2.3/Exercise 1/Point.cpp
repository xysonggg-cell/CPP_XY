#include "Point.hpp"
#include <iostream>   // std::cout for ctor/dtor messages
#include <sstream>    // std::ostringstream for ToString()
#include <cmath>      // std::sqrt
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

// ----- accessors / mutators -----
int  Point::GetX() const { return m_x; }
int  Point::GetY() const { return m_y; }
void Point::SetX(int x)  { m_x = x; }
void Point::SetY(int y)  { m_y = y; }

// ----- formatting -----
string Point::ToString() const {
    ostringstream oss;
    oss << "Point(" << m_x << ", " << m_y << ")";
    return oss.str();
}

// ----- geometry -----
double Point::Distance(Point p) const {
    // p is still a copy (so the copy-ctor message will appear)
    const double dx = static_cast<double>(m_x) - static_cast<double>(p.m_x);
    const double dy = static_cast<double>(m_y) - static_cast<double>(p.m_y);
    return sqrt(dx * dx + dy * dy);
}
