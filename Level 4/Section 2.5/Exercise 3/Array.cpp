#include "Array.hpp"

Array::Array() : m_data(nullptr), m_size(10) {
    m_data = new Point[m_size];
}

Array::Array(int size) : m_data(nullptr), m_size(size) {
    m_data = new Point[size];
}

Array::Array(const Array& other) : m_data(nullptr), m_size(other.m_size) {
    m_data = new Point[m_size];
    for (int i = 0; i < m_size; i++) {
        m_data[i] = other.m_data[i];
    }
}

Array::~Array() {
    delete[] m_data;
    m_data = nullptr;
    m_size = 0;
}

Array& Array::operator=(const Array& other) {
    if (this == &other) {
        return *this;
    }

    delete[] m_data;
    m_data = nullptr;
    m_size = other.m_size;

    m_data = new Point[m_size];
    for (int i = 0; i < m_size; i++) {
        m_data[i] = other.m_data[i];
    }
    return *this;
}

void Array::SetElement(int index, const Point& p) {
    m_data[index] = p;
}

Point Array::GetElement(int index) const {
    if (index < 0 || index >= m_size) {
        return m_data[0];
    }

    return m_data[index];
}

Point& Array::operator[](int index) {
    if (index < 0 || index >= m_size) {
        return m_data[0];
    }

    return m_data[index];
}



