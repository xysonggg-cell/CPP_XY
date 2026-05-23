#ifndef POINT_HPP
#define POINT_HPP

#include <string>
#include <ostream>

namespace YourName {
    namespace CAD {

        class Point {
        private:
            double m_x{0.0};
            double m_y{0.0};

        public:
            Point() = default;
            Point(double x, double y) : m_x(x), m_y(y) {}
            Point(const Point&) = default;
            ~Point() = default;

            void   X(double x) { m_x = x; }
            void   Y(double y) { m_y = y; }
            double X() const { return m_x; }
            double Y() const { return m_y; }

            std::string ToString() const;
            double Distance() const;
            double Distance(const Point& p) const;

            Point  operator-() const;
            Point  operator*(double factor) const;
            Point  operator+(const Point& p) const;
            bool   operator==(const Point& p) const;
            Point& operator=(const Point& source);
            Point& operator*=(double factor);

            // Friend stream insertion (non-member, but has access to private fields)
            friend std::ostream& operator<<(std::ostream& os, const Point& p);
        };

    } // namespace CAD
} // namespace YourName

#endif // POINT_HPP
