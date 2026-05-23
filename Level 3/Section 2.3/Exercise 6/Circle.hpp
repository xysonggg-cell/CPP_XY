#ifndef CIRCLE_HPP
#define CIRCLE_HPP
#include "Point.hpp"
#include <string>

class Circle {
private:
    double m_radius;
    Point m_center;
public:
    Circle();
    Circle(const Point &center,double radius);
    Circle(const Circle & circle);
    ~Circle();

    Point CenterPoint() const;
    void CenterPoint(const Point& point);

    double Radius() const;
    void Radius(const double& radius);

    double Diameter() const;
    double Area() const;
    double Circumference() const;

    std::string ToString() const;
};

#endif //EXERCISE_6_CIRCLE_HPP
