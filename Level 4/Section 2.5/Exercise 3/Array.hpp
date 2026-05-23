#ifndef ARRAY_HPP
#define ARRAY_HPP
#include "Point.hpp"

class Array {
private:
    Point* m_data{nullptr};
    int m_size{0};
public:
    Array();
    explicit Array(int size);
    Array(const Array& other);
    ~Array();

    Array& operator=(const Array& other);

    int Size() const {
        return m_size;
    }

    void SetElement(int index, const Point& p);

    Point GetElement(int index) const;

    Point& operator[](int index);
};

#endif //EXERCISE_3_ARRAY_HPP
