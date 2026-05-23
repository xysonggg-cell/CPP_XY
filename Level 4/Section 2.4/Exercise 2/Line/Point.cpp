#include "Point.hpp"
#include <sstream>
#include <cmath>

// formatting
std::string Point::ToString() const {
    std::ostringstream oss;
    oss << "Point(" << m_x << ", " << m_y << ")";
    return oss.str();
}

// distance
double Point::Distance() const { return std::hypot(m_x, m_y); }

double Point::Distance(const Point& p) const {
    return std::hypot(m_x - p.m_x, m_y - p.m_y);
}

// operators
Point Point::operator-() const { return Point(-m_x, -m_y); }
Point Point::operator*(double factor) const { return Point(m_x * factor, m_y * factor); }
Point Point::operator+(const Point& p) const { return Point(m_x + p.m_x, m_y + p.m_y); }


Point& Point::operator=(const Point& source) {
    if (this != &source) { m_x = source.m_x; m_y = source.m_y; }
    return *this;
}
Point& Point::operator*=(double factor) {
    m_x *= factor; m_y *= factor; return *this;
}

// stream insertion operator
std::ostream& operator<<(std::ostream& os, const Point& p) {
    // Use ToString() to avoid accessing private members directly
    // This enables: std::cout << p;
    os << p.ToString();
    return os;
}
