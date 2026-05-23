#ifndef POINT_HPP
#define POINT_HPP

#include <string>
#include <ostream>   // add for std::ostream

class Point {
private:
    double m_x{0.0};
    double m_y{0.0};

public:
    // ctors / dtor
    Point() = default;
    Point(double x, double y) : m_x(x), m_y(y) {}
    Point(const Point&) = default;
    ~Point() = default;

    // setters / getters
    void   X(double x) { m_x = x; }
    void   Y(double y) { m_y = y; }
    double X() const { return m_x; }
    double Y() const { return m_y; }

    // declarations (defined in Point.cpp)
    std::string ToString() const;
    double Distance() const;
    double Distance(const Point& p) const;

    // operators
    Point  operator-() const;
    Point  operator*(double factor) const;
    Point  operator+(const Point& p) const;
    bool   operator==(const Point& p) const;
    Point& operator=(const Point& source);
    Point& operator*=(double factor);


    // ---- NEW: friend declaration for stream insertion operator ----
    // Declaring this non-member function as a friend grants it access
    // to private members m_x and m_y.
    friend std::ostream& operator<<(std::ostream& os, const Point& p);
};

// NOTE: Do NOT re-declare operator<< outside the class to avoid duplicates.



#endif
