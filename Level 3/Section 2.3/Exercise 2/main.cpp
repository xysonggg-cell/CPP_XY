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
        Point p1(x1, y1);  // value ctor (prints)
        Point p2(x2, y2);  // value ctor (prints)

        cout << p1.ToString() << '\n';
        cout << p2.ToString() << '\n';

        // CHANGE: calling the const-ref version -> no copy-ctor should print here.
        double d = p1.Distance(p2);
        cout << "Distance(p1, p2) = " << d << '\n';
    } // leaving scope -> two dtors will print (p2 then p1)

    return 0;
}
