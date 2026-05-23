#ifndef ARRAY_HPP
#define ARRAY_HPP

#include "Point.hpp"

namespace YourName {
    namespace Containers {

        // NOTE: We are inside YourName, so we can refer to CAD::Point (no need to repeat YourName::)
        class Array {
        private:
            CAD::Point* m_data{nullptr};
            int         m_size{0};

        public:
            Array();                 // default size = 10
            explicit Array(int size);
            Array(const Array& other);
            ~Array();

            Array& operator=(const Array& rhs);

            int Size() const { return m_size; }

            void        SetElement(int index, const CAD::Point& p);
            CAD::Point& GetElement(int index);
            const CAD::Point& GetElement(int index) const;

            CAD::Point&       operator[](int index);
            const CAD::Point& operator[](int index) const;
        };

    } // namespace Containers
} // namespace YourName

#endif // ARRAY_HPP
