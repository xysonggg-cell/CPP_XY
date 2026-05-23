#ifndef SHAPE_HPP
#define SHAPE_HPP
#include <string>

class Shape {
private:
    int m_id;
public:
    Shape();
    Shape(const Shape& other);
    virtual ~Shape();

    Shape& operator=(const Shape& other);

    int ID() const;
    virtual std::string ToString() const;


};

#endif
