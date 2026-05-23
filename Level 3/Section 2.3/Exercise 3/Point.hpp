#ifndef POINT_HPP
#define POINT_HPP

#include <string>

class Point {
private:
    int m_x;
    int m_y;

public:
    // Ctors / dtor (print so we can observe)
    Point();
    Point(int x, int y);
    Point(const Point& other);
    ~Point();

    // CHANGE: unify getters/setters via overloading
    int  X() const;      // getter for x
    void X(int x);       // setter for x
    int  Y() const;      // getter for y
    void Y(int y);       // setter for y

    std::string ToString() const;

    // CHANGE: overload Distance()
    double Distance() const;                // distance to origin (0-arg)
    double Distance(const Point& p) const;  // distance to another point (1-arg)

    // Optional compatibility shims (uncomment if you want old names to keep compiling)
    // int  GetX() const { return X(); }
    // int  GetY() const { return Y(); }
    // void SetX(int x)  { X(x); }
    // void SetY(int y)  { Y(y); }
    // double DistanceOrigin() const { return Distance(); }
};

#endif // POINT_HPP
