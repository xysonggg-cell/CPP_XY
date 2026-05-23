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
}