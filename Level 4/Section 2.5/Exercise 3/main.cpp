#include <iostream>
#include "Point.hpp"
#include "Array.hpp"
using namespace std;

int main() {


    // 1) default ctor: size = 10
    Array a;
    cout << "a.Size() = " << a.Size() << endl;

    // Initializing 
    a.SetElement(0, Point(1, 1));
    a.SetElement(1, Point(2, 3));
    a[2] = Point(3, 5);  // operator[] for write
    cout << "a[0] = " << a[0] << ", a[1] = " << a[1] << ", a[2] = " << a[2] << endl;


    a.SetElement(100, Point(9, 9));      // ignored
    cout << "a[100] (OOB) -> returns a[0]: " << a[100] << endl;

    // 2) size ctor
    Array b(3);
    b[0] = Point(10, 10);
    b[1] = Point(20, 20);
    b[2] = Point(30, 30);

    cout << "b: ";
    for (int i = 0; i < b.Size(); ++i) cout << b[i] << (i+1==b.Size()?'\n':' ');

    // 3) copy ctor (deep copy)
    Array c = b;
    c[1] = Point(999, 999);
    cout << "b after c modified: " << b[1] << " (should remain (20,20))" << endl;
    cout << "c[1] = " << c[1] << endl;

    // 4) copy assignment (deep copy & self-assign safe)
    a = b;
    cout << "a after a=b: ";
    for (int i = 0; i < a.Size(); ++i) cout << a[i] << (i+1==a.Size()?'\n':' ');

    a = a; // self-assign; should be safe

    return 0;
}
