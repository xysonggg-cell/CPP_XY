#include "Line.hpp"
#include <sstream>
#include <cmath>

namespace YourName {
    namespace CAD {

        Line::Line() : m_p1(0,0), m_p2(0,0) {}
        Line::Line(const Point& p1, const Point& p2) : m_p1(p1), m_p2(p2) {}
        Line::Line(double x1, double y1, double x2, double y2) : m_p1(x1,y1), m_p2(x2,y2) {}

        Point Line::P1() const { return m_p1; }
        void  Line::P1(const Point& p) { m_p1 = p; }
        Point Line::P2() const { return m_p2; }
        void  Line::P2(const Point& p) { m_p2 = p; }

        std::string Line::ToString() const {
            std::ostringstream oss;
            oss << "Line(" << m_p1 << ", " << m_p2 << ")";
            return oss.str();
        }

        double Line::Length() const { return m_p1.Distance(m_p2); }

        Line Line::operator-() const { return Line(-m_p1, -m_p2); }
        Line Line::operator*(double factor) const { return Line(m_p1 * factor, m_p2 * factor); }
        Line& Line::operator*=(double factor) { m_p1 *= factor; m_p2 *= factor; return *this; }
        bool  Line::operator==(const Line& rhs) const { return (m_p1 == rhs.m_p1) && (m_p2 == rhs.m_p2); }

        std::ostream& operator<<(std::ostream& os, const Line& L) {
            os << "Line(" << L.m_p1 << ", " << L.m_p2 << ")";
            return os;
        }

    } // namespace CAD
} // namespace YourName
