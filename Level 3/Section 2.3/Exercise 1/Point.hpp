#ifndef POINT_HPP
#define POINT_HPP

#include <string>

class Point {
private:
    int m_x;
    int m_y;

public:
    // ctors / dtor (each prints a message)
    Point();                       // default ctor: (0,0)
    Point(int x, int y);           // value ctor: from coordinates
    Point(const Point& other);     // copy ctor: prints when copying happens
    ~Point();                      // dtor: prints on destruction

    // accessors / mutators
    int  GetX() const;
    int  GetY() const;
    void SetX(int x);
    void SetY(int y);

    // string representation
    std::string ToString() const;

    // distance API (by VALUE on purpose to trigger copy-ctor in the exercise)
    double Distance(Point p) const; // pass-by-value -> copies the argument
};

#endif // POINT_HPP
