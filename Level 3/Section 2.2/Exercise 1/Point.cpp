#include "Point.hpp"
#include <sstream>
#include <iostream>
using namespace std;

Point::Point() :m_x(0), m_y(0) {}

Point::~Point() {}

int Point::GetX() {
    return m_x;
}

int Point::GetY() {
    return m_y;
}

void Point::SetX(int x) {
    m_x = x;
}

void Point::SetY(int y) {
    m_y = y;
}

string Point::ToString() {
    ostringstream oss;
    oss << "Point(" << m_x << ", " << m_y << ")";
    return oss.str();
}