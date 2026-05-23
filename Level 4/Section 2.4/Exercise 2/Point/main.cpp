#include <iostream>
#include "Point.hpp"
using namespace std;

int main() {
    Point p1;                   // default: (0,0)
    Point p2(3.0, 4.0);

    cout << "p1: " << p1 << '\n';   // uses operator<<
    cout << "p2: " << p2 << '\n';   // uses operator<<

    cout << "Distance of p2 to origin: " << p2.Distance() << '\n';

    Point p3 = p2 * 2.0;       // (6,8)
    cout << "p3 = p2 * 2: " << p3 << '\n';

    Point p4 = -p3;            // (-6,-8)
    cout << "p4 = -p3: " << p4 << '\n';

    Point p5 = p3 + p4;        // (0,0)
    cout << "p5 = p3 + p4: " << p5 << '\n';

    cout << "p5 == p1 ? " << (p5 == p1 ? "true" : "false") << '\n';

    return 0;
}
