#include "Point.hpp"
#include <sstream>
#include <cmath>

namespace YourName {
    namespace CAD {

        std::string Point::ToString() const {
            std::ostringstream oss;
            oss << "Point(" << m_x << ", " << m_y << ")";
            return oss.str();
        }

        double Point::Distance() const { return std::hypot(m_x, m_y); }

        double Point::Distance(const Point& p) const {
            return std::hypot(m_x - p.m_x, m_y - p.m_y);
        }

        Point Point::operator-() const { return Point(-m_x, -m_y); }
        Point Point::operator*(double factor) const { return Point(m_x * factor, m_y * factor); }
        Point Point::operator+(const Point& p) const { return Point(m_x + p.m_x, m_y + p.m_y); }
        bool  Point::operator==(const Point& p) const { return m_x == p.m_x && m_y == p.m_y; }

        Point& Point::operator=(const Point& source) {
            if (this != &source) { m_x = source.m_x; m_y = source.m_y; }
            return *this;
        }

        Point& Point::operator*=(double factor) { m_x *= factor; m_y *= factor; return *this; }

        std::ostream& operator<<(std::ostream& os, const Point& p) {
            os << "Point(" << p.m_x << ", " << p.m_y << ")";
            return os;
        }

    } // namespace CAD
} // namespace YourName
