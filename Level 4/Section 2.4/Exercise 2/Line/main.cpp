#include <iostream>
#include "Point.hpp"
#include "Line.hpp"
using namespace std;

int main() {
    Point p1(0, 0);
    Point p2(3, 4);

    // Test Point <<
    cout << "p1: " << p1 << '\n';
    cout << "p2: " << p2 << '\n';

    // Length of line p1->p2 should be 5
    Line L(p1, p2);

    // Test Line <<
    cout << "L: " << L << '\n';
    cout << "L length: " << L.Length() << '\n';

    // More ops
    Line L2 = -L;
    cout << "L2 = -L: " << L2 << '\n';

    Line L3 = L * 2.0;
    cout << "L3 = L * 2: " << L3 << '\n';

    Line L4 = 0.5 * L;  // factor * Line
    cout << "L4 = 0.5 * L: " << L4 << '\n';

    cout << "L == L ? " << (L == L ? "true" : "false") << '\n';
    cout << "L == L3 ? " << (L == L3 ? "true" : "false") << '\n';

    return 0;
}
