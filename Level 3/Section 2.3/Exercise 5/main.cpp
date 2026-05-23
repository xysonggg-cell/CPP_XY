#include <iostream>
#include "Line.hpp"
#include "Point.hpp"
using namespace std;

int main() {
    Line L1;                          // Default line (0,0)->(0,0)
    Line L2(0.0, 0.0, 3.0, 4.0);      // Line from (0,0) to (3,4)

    cout << L1.ToString() << '\n';
    cout << L2.ToString() << '\n';
    cout << "L2 length = " << L2.Length() << '\n'; // Expect 5

    // Set endpoints using Point objects
    L1.P1(Point(1.0, 1.0));
    L1.P2(Point(2.0, 2.0));
    cout << "L1 after set: " << L1.ToString() << '\n';
    cout << "L1 length = " << L1.Length() << '\n';

    // Modify endpoints by first getting them, then setting
    Point p1 = L2.P1();
    Point p2 = L2.P2();
    p1.X(10);          // Change x of start point
    p2.Y(10);          // Change y of end point
    L2.P1(p1);
    L2.P2(p2);

    cout << "L2 after tweak: " << L2.ToString() << '\n';
    cout << "L2 length = " << L2.Length() << '\n';

    return 0;
}
