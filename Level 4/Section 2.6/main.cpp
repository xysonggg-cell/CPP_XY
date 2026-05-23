// main.cpp
#include <iostream>
#include "Point.hpp"
#include "Line.hpp"
#include "Circle.hpp"
#include "Array.hpp"

using namespace std;

int main() {


    // 1) Full namespace for Point 
    YourName::CAD::Point p(1.0, 2.0);
    cout << "p = " << p
         << " | Distance to origin = " << p.Distance()
         << endl;

    // 2) Using declaration for a single class (Line)
    using YourName::CAD::Line;
    Line L(YourName::CAD::Point(0, 0), YourName::CAD::Point(3, 4));
    cout << "L = " << L
         << " | length = " << L.Length()
         << endl;

    // 3) Using declaration for a complete namespace (Containers)
    using namespace YourName::Containers;
    Array arr(3);  // Array of CAD::Point
    arr[0] = YourName::CAD::Point(10, 10);
    arr[1] = YourName::CAD::Point(20, 20);
    arr[2] = YourName::CAD::Point(30, 30);

    cout << "arr: ";
    for (int i = 0; i < arr.Size(); ++i) {
        cout << arr[i] << (i + 1 == arr.Size() ? '\n' : ' ');
    }

    // 4) Alias for YourName::CAD 
    namespace CAD = YourName::CAD;
    CAD::Circle c(CAD::Point(5, 5), 2.5);
    cout << "c = " << c
         << " | diameter = " << c.Diameter()
         << " | area = " << c.Area()
         << " | circumference = " << c.Circumference()
         << endl;


    CAD::Circle c2 = c * 2.0;      // scale center & radius
    c2 += CAD::Point(-5, -5);      // translate
    cout << "c2 (scaled & translated) = " << c2 << endl;

    cout << "Distance(arr[0], arr[2]) = " << arr[0].Distance(arr[2]) << endl;

    return 0;
}
