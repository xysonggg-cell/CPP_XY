#ifndef LINE_HPP
#define LINE_HPP

#include <string>
#include <ostream>
#include "Point.hpp"

class Line {
private:
    Point m_p1;   // start point
    Point m_p2;   // end point

public:
    // ctors / dtor
    Line();                                      // (0,0)->(0,0)
    Line(const Point& p1, const Point& p2);      // from two points
    Line(double x1, double y1, double x2, double y2);
    Line(const Line&) = default;
    ~Line() = default;

    // getters / setters
    Point P1() const;          void P1(const Point& p);
    Point P2() const;          void P2(const Point& p);

    // description & geometry
    std::string ToString() const;
    double Length() const;

    // -------- Operators --------
    Line  operator-() const;                    // negate both endpoints
    Line  operator*(double factor) const;       // scale (about origin)
    Line& operator*=(double factor);            // scale-assign, chainable
    bool  operator==(const Line& rhs) const;    // endpoints equal?
    Line& operator=(const Line& rhs) = default; // assignment (Rule of Zero)
};

// Optional: enable `factor * Line`
inline Line operator*(double factor, const Line& L) { return L * factor; }

// *** NEW: global output operator declaration (non-member).
// It allows: std::cout << line; by sending line.ToString() to the stream.
std::ostream& operator<<(std::ostream& os, const Line& L);  // *** NEW

#endif // LINE_HPP
