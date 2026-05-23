#ifndef POINT_HPP
#define POINT_HPP
#include <string>

class Point {
private:
    int m_x;
    int m_y;

public:
    Point();
    ~Point();

    int GetX();
    int GetY();

    void SetX(int x);
    void SetY(int y);

    std::string ToString();
};

#endif //EXERCISE_1_POINT_HPP
