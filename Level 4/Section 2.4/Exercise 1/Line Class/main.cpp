// main.cpp
#include <iostream>
#include "Point.hpp"
#include "Line.hpp"
// #include "Circle.hpp" // Uncomment if you want to test Circle too

using namespace std;

int main() {

    // ----- Test Line operators -----
    Line L1(Point(1, 2), Point(3, 4));
    Line L2(Point(-2, 1), Point(0, 5));

    cout << "Line tests:\n";
    cout << "L1 = " << L1.ToString() << "\n";
    cout << "L2 = " << L2.ToString() << "\n";
    cout << "Length(L1) = " << L1.Length() << "\n";

    Line Lneg = -L1;                  // unary minus on both endpoints
    Line Lscaled = L1 * 2.0;          // scale both endpoints
    L2 *= 0.5;                        // in-place scale
    bool Leq = (L1 == Line(Point(1,2), Point(3,4))); // equality

    cout << "-L1 = " << Lneg.ToString() << "\n";
    cout << "L1 * 2 = " << Lscaled.ToString() << "\n";
    cout << "L2 after *= 0.5: " << L2.ToString() << "\n";
    cout << "L1 == Line((1,2),(3,4))? " << Leq << "\n";

    return 0;
}
