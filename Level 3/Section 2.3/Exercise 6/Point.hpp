#ifndef POINT_HPP
#define POINT_HPP
#include <string>

class Point {
private:
    double m_x;
    double m_y;
public:
    Point();
    Point(double x, double y);
    Point(const Point & other);
    ~Point();

    double X() const;
    void X(double x);
    double Y() const;
    void Y(double y);

    std::string ToString() const;

    double Distance() const;
    double Distance(const Point &p) const;

};

#endif
