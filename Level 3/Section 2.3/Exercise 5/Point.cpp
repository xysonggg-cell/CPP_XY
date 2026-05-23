#include "Point.hpp"
#include <iostream>
#include <string>
#include <sstream>
#include <cmath>
using namespace std;

Point::Point() : m_x(0.0), m_y(0.0) {
    cout << "Point default constructor: (" << m_x << ", " << m_y << ")" << endl;
}

Point::Point(double x, double y) : m_x(x), m_y(y) {
    cout << "Point value constructor: (" << m_x << ", " << m_y << ")" << endl;
}

Point::Point(const Point& other) : m_x(other.m_x), m_y(other.m_y) {
    cout << "Point copy constructor: (" << other.m_x << ", " << other.m_y << ")" << endl;
}

Point::~Point() {
    cout << "Point destructor: (" << m_x << ", " << m_y << ")" << endl;
}

double Point::X() const {
    return m_x;
}

void Point::X(double x) {
    m_x = x;
}

double Point::Y() const {
    return m_y;
}

void Point::Y(double y) {
    m_y = y;
}

std::string Point::ToString() const {
    ostringstream oss;
    oss << "Point(" << m_x << ", " << m_y << ")";
    return oss.str();
}

double Point::Distance() const {
    return sqrt(m_x * m_x + m_y * m_y);
}

double Point::Distance(const Point& point) const {
    double dx = m_x - point.m_x;
    double dy = m_y - point.m_y;
    return sqrt(dx * dx + dy * dy);
}