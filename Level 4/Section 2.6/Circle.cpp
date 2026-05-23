#define _USE_MATH_DEFINES  // enable M_PI on MSVC
#include "Circle.hpp"
#include <cmath>
#include <sstream>

namespace YourName {
namespace CAD {

// ----- Constructors / destructor -----
Circle::Circle() : m_center(0, 0), m_radius(0.0) {}

Circle::Circle(const Point& c, double r)
    : m_center(c), m_radius(r) {}

// ----- Getters / setters -----
Point  Circle::CentrePoint() const { return m_center; }
void   Circle::CentrePoint(const Point& p) { m_center = p; }

double Circle::Radius() const { return m_radius; }
void   Circle::Radius(double r) { m_radius = r; }

// ----- Properties -----
double Circle::Diameter() const { return 2.0 * m_radius; }
double Circle::Area() const { return M_PI * m_radius * m_radius; }
double Circle::Circumference() const { return 2.0 * M_PI * m_radius; }

// ----- Description -----
std::string Circle::ToString() const {
    std::ostringstream oss;
    // Use Point::ToString() for a neat composite description
    oss << "Circle(center=" << m_center.ToString()
        << ", radius=" << m_radius << ")";
    return oss.str();
}

// ----- Operators -----
Circle Circle::operator-() const {
    // reflect center; radius unchanged
    return Circle(-m_center, m_radius);
}

Circle Circle::operator*(double factor) const {
    // scale center and radius (radius uses absolute factor to avoid negative radius)
    return Circle(m_center * factor, std::abs(factor) * m_radius);
}

Circle& Circle::operator*=(double factor) {
    m_center *= factor;               // uses Point::operator*=()
    m_radius  = std::abs(factor) * m_radius;
    return *this;
}

Circle Circle::operator+(const Point& d) const {
    // translate by vector d (radius unchanged)
    return Circle(m_center + d, m_radius);
}

Circle& Circle::operator+=(const Point& d) {
    m_center = m_center + d;
    return *this;
}

bool Circle::operator==(const Circle& rhs) const {
    // strict equality; use epsilon-based compare if you need tolerance
    return (m_center == rhs.m_center) && (m_radius == rhs.m_radius);
}

// ----- friend non-member stream insertion operator -----
// Declared as friend inside Circle, so we can access m_center and m_radius directly.
std::ostream& operator<<(std::ostream& os, const Circle& C) {
    // Direct access thanks to friendship; also leverages Point's operator<<
    os << "Circle(center=" << C.m_center << ", radius=" << C.m_radius << ")";
    return os;
}

} // namespace CAD
} // namespace YourName
