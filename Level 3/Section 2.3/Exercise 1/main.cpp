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
        // Use value-ctor to build points directly from user input
        Point p1(x1, y1);
        Point p2(x2, y2);

        cout << p1.ToString() << '\n';
        cout << p2.ToString() << '\n';

        // This call uses pass-by-value -> triggers copy-ctor (you will see the print)
        double d = p1.Distance(p2);
        cout << "Distance(p1, p2) = " << d << '\n';
    } // leaving scope: destructors run for p2 then p1 (messages printed)

    return 0;
}
