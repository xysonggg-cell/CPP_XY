#include <iostream>
#include "Point.hpp"
using namespace std;

int main() {

    int x1, y1, x2, y2;

    cout << "Enter p1 (x y): ";
    cin >> x1 >> y1;

    cout << "Enter p2 (x y): ";
    cin >> x2 >> y2;

    {
        Point p1(x1, y1);
        Point p2(x2, y2);

        cout << p1.ToString() << '\n';
        cout << p2.ToString() << '\n';

        // CHANGE: call Distance() with 0 arg -> distance to origin
        cout << "p1 -> origin: " << p1.Distance() << '\n';

        // CHANGE: call Distance() with 1 arg -> distance to another point
        cout << "p1 <-> p2   : " << p1.Distance(p2) << '\n';

        // CHANGE: use X()/Y() overloads as getter/setter
        p1.X(p1.X() + 1); // set x = x + 1
        p1.Y(p1.Y() - 1); // set y = y - 1
        cout << "p1 after tweak: " << p1.ToString() << '\n';
    }
    return 0;
}
