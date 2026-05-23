#ifndef LINE_HPP
#define LINE_HPP
#include "Point.hpp"
#include <string>

class Line {
private:
    Point m_p1; // start point
    Point m_p2; // end point
public:
    Line();
    Line(const Point& p1, const Point& p2);
    Line(double x1, double y1, double x2, double y2);
    Line(const Line& line) = default;
    ~Line() = default;

    Point P1() const; //getter start point
    void P1(const Point& p); // set start point
    Point P2() const; //getter end point
    void P2(const Point& p); //set end point

    std::string ToString() const;

    double Length() const;
};

#endif //EXERCISE_5_LINE_HPP
