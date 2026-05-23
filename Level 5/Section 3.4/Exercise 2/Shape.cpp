#include "Shape.hpp"
#include <stdlib.h>
#include <sstream>

Shape::Shape() : m_id(std::rand()) {}

Shape::Shape(const Shape& other) : m_id(other.m_id) {}

Shape::~Shape() = default;

Shape& Shape::operator=(const Shape& other) {
    if (this != &other) {
        m_id = other.m_id;
    }
    return *this;
}

int Shape::ID() const {
    return m_id;
}

std::string Shape::ToString() const {
    std::ostringstream os;
    os << "id: " << m_id;
    return os.str();
}