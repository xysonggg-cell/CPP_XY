#ifndef LINE_HPP
#define LINE_HPP

#include <string>
#include <ostream>
#include "Point.hpp"
#include "Shape.hpp"

class Line : public Shape {
private:
    Point m_p1;
    Point m_p2;

public:
    Line();
    Line(const Point& p1, const Point& p2);
    Line(double x1, double y1, double x2, double y2);
    Line(const Line&)=default;
    Line& operator=(const Line& rhs);
    ~Line() = default;

    const Point& P1() const;  void P1(const Point& p);
    const Point& P2() const;  void P2(const Point& p);

    std::string ToString() const override;
    double Length() const;

    Line  operator-() const;
    Line  operator*(double factor) const;
    Line& operator*=(double factor);
    bool  operator==(const Line& rhs) const;

    friend std::ostream& operator<<(std::ostream& os, const Line& L);
};

inline Line operator*(double factor, const Line& L) { return L * factor; }

#endif
