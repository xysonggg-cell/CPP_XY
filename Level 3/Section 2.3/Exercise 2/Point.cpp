#include "Point.hpp"
#include <iostream>   // for ctor/dtor messages
#include <sstream>    // for ToString()
#include <cmath>      // for std::sqrt
using namespace std;

// ----- Ctors / Dtor (all print) -----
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

// ----- Accessors / Mutators -----
int  Point::GetX() const { return m_x; }
int  Point::GetY() const { return m_y; }
void Point::SetX(int x)  { m_x = x; }
void Point::SetY(int y)  { m_y = y; }

// ----- Formatting -----
string Point::ToString() const {
    ostringstream oss;
    oss << "Point(" << m_x << ", " << m_y << ")";
    return oss.str();
}

// ----- Geometry -----
// CHANGE: Distance now takes const reference so no copy is made.
double Point::Distance(const Point& p) const {
    // NEGATIVE TEST (per exercise): uncomment one of the lines below to see a compiler error,
    // proving that 'p' is const and cannot be modified.
    // p.SetX(123);   // ❌ error: passing 'const Point' as 'this' argument discards qualifiers
    // p.m_x = 123;   // ❌ error: 'm_x' is private AND 'p' is const

    const double dx = static_cast<double>(m_x) - static_cast<double>(p.m_x);
    const double dy = static_cast<double>(m_y) - static_cast<double>(p.m_y);
    return sqrt(dx * dx + dy * dy);
}

/*
// PREVIOUS IMPLEMENTATION (for reference only): by-value, caused a copy.
// double Point::Distance(Point p) const {
//     const double dx = static_cast<double>(m_x) - static_cast<double>(p.GetX());
//     const double dy = static_cast<double>(m_y) - static_cast<double>(p.GetY());
//     return std::sqrt(dx * dx + dy * dy);
// }
*/
