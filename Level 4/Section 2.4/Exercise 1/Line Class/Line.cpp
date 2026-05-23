#include "Line.hpp"
#include <sstream>
using namespace std;

Line::Line() : m_p1(0, 0), m_p2(0, 0) {};
Line::Line(double x1, double y1, double x2, double y2) : m_p1(x1, y1), m_p2(x2, y2) {};
Line::Line(const Point &p1, const Point &p2) : m_p1(p1), m_p2(p2) {};

Point Line::P1() const {
    return m_p1;
}

void Line::P1(const Point &point) {
    m_p1 = point;
}

Point Line::P2() const {
    return m_p2;
}

void Line::P2(const Point &point) {
    m_p2 = point;
}

string Line::ToString() const {
    ostringstream oss;
    oss << "Line(" << m_p1.ToString() << ", " << m_p2.ToString() << ")";
    return oss.str();
}

double Line::Length() const {
    return m_p1.Distance(m_p2);
}

//----------Operators------------
Line Line::operator-() const {
    return Line(-m_p1, -m_p2);
}

Line Line::operator*(double factor) const {
    return Line(m_p1 * factor, m_p2 * factor);
}

Line& Line::operator*=(double factor) {
    m_p1 *= factor;
    m_p2 *= factor;
    return *this;
}

bool Line::operator==(Line const& line) const {
    if (m_p1 == line.m_p1 && m_p2 == line.m_p2) {
        return true;
    }
    return false;
}
