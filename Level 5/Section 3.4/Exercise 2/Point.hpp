#ifndef POINT_HPP
#define POINT_HPP

#include <string>
#include <ostream>
#include "Shape.hpp"

// Inheritance
class Point : public Shape {
private:
    double m_x{0.0};
    double m_y{0.0};

public:
    Point();
    Point(double x, double y);
    Point(const Point& other);
    Point& operator=(const Point& rhs);
    ~Point();

    void   X(double x) { m_x = x; }
    void   Y(double y) { m_y = y; }
    double X() const { return m_x; }
    double Y() const { return m_y; }

    std::string ToString() const override;
    double Distance() const;
    double Distance(const Point& p) const;

    Point  operator-() const;
    Point  operator*(double factor) const;
    Point  operator+(const Point& p) const;
    bool   operator==(const Point& p) const;
    Point& operator*=(double factor);

    friend std::ostream& operator<<(std::ostream& os, const Point& p);
};

#endif
