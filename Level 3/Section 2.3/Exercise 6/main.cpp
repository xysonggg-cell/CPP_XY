#include <iostream>
#include "Point.hpp"
#include "Circle.hpp"
using namespace std;

int main() {
    Point c(1,2);
    Circle C1;                   // Default circle
    Circle C2(c, 5.0);           // Center (1,2), radius 5

    cout << C1.ToString() << '\n';
    cout << C2.ToString() << '\n';

    cout << "C2 diameter = " << C2.Diameter() << '\n';
    cout << "C2 area = " << C2.Area() << '\n';
    cout << "C2 circumference = " << C2.Circumference() << '\n';

    // Change center and radius
    C2.CenterPoint(Point(0,0));
    C2.Radius(10.0);
    cout << "After change: " << C2.ToString() << '\n';

    return 0;
}
