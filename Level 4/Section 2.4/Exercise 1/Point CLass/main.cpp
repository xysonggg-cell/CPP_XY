#include <iostream>
#include "Point.hpp"
using namespace std;

int main() {
    Point a(1, 2), b(3, 4), c(-1, 5);

    cout << "a = " << a.ToString() << '\n';
    cout << "b = " << b.ToString() << '\n';
    cout << "c = " << c.ToString() << '\n';

    cout << "-a = " << (-a).ToString() << '\n';
    cout << "b * 2 = " << (b * 2.0).ToString() << '\n';
    cout << "a + c = " << (a + c).ToString() << '\n';
    cout << "a == Point(1,2)? " << (a == Point(1,2) ? "true" : "false") << '\n';

    // Chaining with = and *=
    a = b *= 0.5;  // b scaled to (1.5, 2.0), then assigned to a
    cout << "after a = b *= 0.5:\n";
    cout << "a = " << a.ToString() << '\n';
    cout << "b = " << b.ToString() << '\n';

    return 0;
}
