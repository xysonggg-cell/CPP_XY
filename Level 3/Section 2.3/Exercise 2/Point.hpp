#ifndef POINT_HPP
#define POINT_HPP

#include <string>

class Point {
private:
    int m_x;
    int m_y;

public:
    // Ctors / Dtor (print messages so we can observe calls)
    Point();                    // default ctor: (0,0)
    Point(int x, int y);        // value ctor
    Point(const Point& other);  // copy ctor
    ~Point();                   // dtor

    // Accessors / Mutators
    int  GetX() const;
    int  GetY() const;
    void SetX(int x);
    void SetY(int y);

    // String representation
    std::string ToString() const;

    // Distance API
    // CHANGE: use const reference to avoid copying the argument.
    double Distance(const Point& p) const;

    // PREVIOUS (for reference only): pass-by-value version that caused a copy.
    // double Distance(Point p) const;
};

#endif // POINT_HPP
