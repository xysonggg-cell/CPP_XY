#include "Point.hpp"
#include <sstream>
#include <cmath>

Point::Point() : Shape(), m_x(0.0), m_y(0.0) {}

Point::Point(double x, double y) : Shape(), m_x(x), m_y(y) {}

Point::Point(const Point& other) : Shape(other), m_x(other.m_x), m_y(other.m_y) {}

Point::~Point() = default;

Point& Point::operator=(const Point& other) {
    if (this != &other) {
        Shape::operator=(other);   // ✅ copy base (ID) 这是为了复制基类的部分
        m_x = other.m_x;
        m_y = other.m_y;
    }
}

std::string Point::ToString() const {
    std::ostringstream oss;
    // Include Shape ID to show inheritance
    oss << "Point(" << m_x << ", " << m_y << ") | " << Shape::ToString();
    return oss.str();
}

double Point::Distance() const {
    return std::sqrt(m_x * m_x + m_y * m_y);
}

double Point::Distance(const Point& p) const {
    double dx = m_x - p.m_x;
    double dy = m_y - p.m_y;
    return std::sqrt(dx * dx + dy * dy);
}

Point Point::operator-() const {
    return Point(-m_x, -m_y);
}

Point Point::operator*(double factor) const {
    return Point(m_x * factor, m_y * factor);
}

Point Point::operator+(const Point& other) const {
    return Point(m_x + other.m_x, m_y + other.m_y);
}

bool Point::operator==(const Point& other) const {
    return m_x == other.m_x && m_y == other.m_y;
}

Point& Point::operator*=(double factor) {
    m_x *= factor;
    m_y *= factor;
    return *this;
}

std::ostream& operator<<(std::ostream& os, const Point& p) {
    return os << "Point(" << p.m_x << ", " << p.m_y << ")";
}