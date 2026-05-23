#define _USE_MATH_DEFINES
#include "Circle.hpp"
#include <iostream>
#include <cmath>
#include <sstream>
using namespace std;

Circle::Circle() : m_center(0,0), m_radius(0.0) {
    cout << "[Circle default ctor] center=" << m_center.ToString() << ", radius=" << m_radius << endl;
};

Circle::Circle(const Point& center, double radius) : m_center(center), m_radius(radius) {
    cout << "[Circle value ctor]   center=" << m_center.ToString() << ", r=" << m_radius << endl;
};

Circle::Circle(const Circle& other) : m_center(other.m_center), m_radius(other.m_radius) {
    cout << "[Circle copy ctor]    center=" << m_center.ToString() << ", r=" << m_radius << endl;
}

Circle::~Circle() {
    cout << "[Circle dtor]         center=" << m_center.ToString() << ", r=" << m_radius << endl;
}


Point Circle::CenterPoint() const {
    return m_center;
}

void Circle::CenterPoint(const Point &point) {
    m_center = point;
}

double Circle::Radius() const {
    return m_radius;
}

void Circle::Radius(const double& radius) {
    m_radius = radius;
}

double Circle::Diameter() const {
    return m_radius * 2;
}

double Circle::Area() const {
    return m_radius * m_radius * M_PI;
}

double Circle::Circumference() const {
    return m_radius * M_PI * 2.0;
}

string Circle::ToString() const {
    ostringstream oss;
    oss << "Circle(center=" << m_center.ToString()
        << ", radius=" << m_radius << ")";
    return oss.str();
}