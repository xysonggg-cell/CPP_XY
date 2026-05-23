#ifndef LINE_HPP
#define LINE_HPP

#include "Point.hpp"

class Line {
private:
    Point m_p1;
    Point m_p2;
public:
    Line();
    Line(double x1, double y1, double x2, double y2);
    Line(const Point &P1, const Point &P2);
    Line(const Line &line) = default;
    ~Line() = default;

    Point P1() const;
    Point P2() const;
    void P1(const Point & point);
    void P2(const Point & point);

    std::string ToString() const;
    double Length() const;

    // -------- Operators --------
    Line  operator-() const;                    // negate both endpoints
    Line  operator*(double factor) const;       // scale (about origin)
    Line& operator*=(double factor);            // scale-assign, chainable
    bool  operator==(const Line& rhs) const;    // endpoints equal?
    Line& operator=(const Line& rhs) = default; // assignment (Rule of Zero)
};

#endif
