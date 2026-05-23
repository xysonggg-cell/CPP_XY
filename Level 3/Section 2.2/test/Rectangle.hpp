#ifndef RECTANGLE_HPP
#define RECTANGLE_HPP

class Rectangle {
private:
    int h;
    int w;

public:
    Rectangle();
    ~Rectangle();

    int area() const;

    void set_h(int new_h);
    void set_w(int new_w);
};



#endif
