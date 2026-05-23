#include "Array.hpp"
#include <iostream>

namespace YourName {
    namespace Containers {

        Array::Array() : m_data(nullptr), m_size(10) {
            m_data = new CAD::Point[m_size];
        }

        Array::Array(int size) : m_data(nullptr), m_size(size) {
            if (m_size < 0) m_size = 0;
            m_data = (m_size > 0) ? new CAD::Point[m_size] : nullptr;
        }

        Array::Array(const Array& other) : m_data(nullptr), m_size(other.m_size) {
            if (m_size > 0) {
                m_data = new CAD::Point[m_size];
                for (int i = 0; i < m_size; ++i) m_data[i] = other.m_data[i];
            }
        }

        Array::~Array() {
            delete[] m_data;
            m_data = nullptr;
            m_size = 0;
        }

        Array& Array::operator=(const Array& rhs) {
            if (this == &rhs) return *this;
            delete[] m_data;
            m_size = rhs.m_size;
            m_data = (m_size > 0) ? new CAD::Point[m_size] : nullptr;
            for (int i = 0; i < m_size; ++i) m_data[i] = rhs.m_data[i];
            return *this;
        }

        void Array::SetElement(int index, const CAD::Point& p) {
            if (index >= 0 && index < m_size) m_data[index] = p;
        }

        CAD::Point& Array::GetElement(int index) {
            if (m_size == 0) { static CAD::Point dummy; return dummy; }
            if (index >= 0 && index < m_size) return m_data[index];
            return m_data[0];
        }

        const CAD::Point& Array::GetElement(int index) const {
            if (m_size == 0) { static CAD::Point dummy; return dummy; }
            if (index >= 0 && index < m_size) return m_data[index];
            return m_data[0];
        }

        CAD::Point& Array::operator[](int index) { return GetElement(index); }
        const CAD::Point& Array::operator[](int index) const { return GetElement(index); }

    } // namespace Containers
} // namespace YourName
