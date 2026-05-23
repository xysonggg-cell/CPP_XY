#include "Line.hpp"
#include <sstream>
#include <cmath>
#include <ostream>  // *** NEW: for defining operator<<

// ----- ctors -----
Line::Line() : m_p1(0,0), m_p2(0,0) {}
Line::Line(const Point& p1, const Point& p2) : m_p1(p1), m_p2(p2) {}
Line::Line(double x1, double y1, double x2, double y2) : m_p1(x1,y1), m_p2(x2,y2) {}

// ----- getters / setters -----
Point Line::P1() const { return m_p1; }
void  Line::P1(const Point& p) { m_p1 = p; }
Point Line::P2() const { return m_p2; }
void  Line::P2(const Point& p) { m_p2 = p; }

// ----- string & length -----
std::string Line::ToString() const {
    std::ostringstream oss;
    oss << "Line(" << m_p1.ToString() << ", " << m_p2.ToString() << ")";
    return oss.str();
}

double Line::Length() const {
    return m_p1.Distance(m_p2); // delegation to Point
}

// ----- operators -----
Line Line::operator-() const {
    return Line(-m_p1, -m_p2);  // uses Point::operator-()
}

Line Line::operator*(double factor) const {
    return Line(m_p1 * factor, m_p2 * factor); // uses Point::operator*()
}

Line& Line::operator*=(double factor) {
    m_p1 *= factor;  // uses Point::operator*=()
    m_p2 *= factor;
    return *this;
}

bool Line::operator==(const Line& rhs) const {
    return (m_p1 == rhs.m_p1) && (m_p2 == rhs.m_p2); // uses Point::operator==()
}

std::ostream& operator<<(std::ostream& os, const Line& line) {
    os << line.ToString();
    return os;
}