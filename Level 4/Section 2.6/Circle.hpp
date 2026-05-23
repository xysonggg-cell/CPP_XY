#ifndef CIRCLE_HPP
#define CIRCLE_HPP

#include <string>
#include <ostream>
#include "Point.hpp"

namespace YourName {
namespace CAD {

class Circle {
private:
    Point  m_center;   // center of the circle
    double m_radius;   // radius (non-negative by convention)

public:
    // Constructors / destructor
    Circle();                                 // default: center (0,0), radius 0
    Circle(const Point& c, double r);         // construct from center and radius
    Circle(const Circle& other) = default;    // copy constructor
    ~Circle() = default;                      // destructor

    // Getters / setters
    Point  CentrePoint() const;               // get center
    void   CentrePoint(const Point& p);       // set center
    double Radius() const;                    // get radius
    void   Radius(double r);                  // set radius (no check here)

    // Properties
    double Diameter() const;                  // 2 * r
    double Area() const;                      // pi * r^2
    double Circumference() const;             // 2 * pi * r

    // Description
    std::string ToString() const;

    // -------- Operators --------
    Circle  operator-() const;                     // reflect center about origin, radius unchanged
    Circle  operator*(double factor) const;        // scale center & radius (radius uses |factor|)
    Circle& operator*=(double factor);             // in-place scale
    Circle  operator+(const Point& d) const;       // translate by vector d
    Circle& operator+=(const Point& d);            // in-place translate
    bool    operator==(const Circle& rhs) const;   // strict equality
    bool    operator!=(const Circle& rhs) const { return !(*this == rhs); }

    // Friend stream insertion operator (still a non-member)
    friend std::ostream& operator<<(std::ostream& os, const Circle& C);
};

// Enable `factor * Circle` (symmetric scalar multiply)
inline Circle operator*(double factor, const Circle& C) { return C * factor; }

} // namespace CAD
} // namespace YourName

#endif // CIRCLE_HPP
