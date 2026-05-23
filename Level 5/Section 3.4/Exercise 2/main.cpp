#include <iostream>
#include "Shape.hpp"
#include "Point.hpp"
#include "Line.hpp"
using namespace std;

int main() {
    Shape s;                          // Create shape (random id)
    Point p(10, 20);                  // Create point
    Line  l(Point(1,2), Point(3,4));  // Create line

    cout << s.ToString() << "\n";
    cout << p.ToString() << "\n";
    cout << l.ToString() << "\n";

    cout << "Shape ID: " << s.ID() << "\n";
    cout << "Point ID: " << p.ID() << "\n"; // YES, works (public inheritance)
    cout << "Line  ID: " << l.ID() << "\n"; // YES, works

    Shape* sp;        // base pointer
    sp = &p;          // YES, upcasting is allowed
    cout << sp->ToString() << "\n"; // Prints Point’s ToString() because Shape::ToString() is virtual

    Point p2;
    p2 = p;           // calls Point::operator=, which calls Shape::operator=
    cout << p2 << ", " << p2.ID() << "\n";

    return 0;
}
