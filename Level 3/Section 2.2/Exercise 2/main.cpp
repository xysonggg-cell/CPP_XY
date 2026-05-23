#include <iostream>
#include "Point.hpp"
using namespace std;

int main() {
    int x;
    int y;
    cout << "Enter x:" << endl;
    cin >> x;
    cout << "Enter y:" << endl;
    cin >> y;

    Point p;
    p.SetX(x);
    p.SetY(y);

    cout << "The X coordinate is: " << p.GetX() << endl;
    cout << "The Y coordinate is: " << p.GetY() << endl;
    cout << "Point Description:" << p.ToString() << endl;
    cout << "The Original Distance is :" << p.DistanceOrigin() << endl;

    Point p2;
    int x2 = 2;
    int y2 = 2;
    p2.SetX(x2);
    p2.SetY(y2);
    cout << "The Distance between p1 and p2 is :" << p.Distance(p2) << endl;
}