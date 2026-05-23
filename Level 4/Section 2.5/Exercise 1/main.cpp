#include "Point.hpp"
#include <iostream>
using namespace std;

int main() {
    Point* p1 = new Point();
    Point* p2 = new Point(1.0, 2.0);
    Point* p3 = new Point(*p2);

    cout << "The distance between p1 and origin:" << p1->Distance() << endl;
    cout << "The distance between p2 and origin:" << p2->Distance() << endl;
    cout << "The distance between p1 and p2" << p1->Distance(*p2) << endl;

    // Send pointers to cout: you must dereference, because operator<< takes a const Point&
    cout << "*p0 = " << *p1 << endl;
    cout << "*p1 = " << *p2 << endl;
    cout << "*p2 = " << *p3 << " (copy of *p1)" << endl;

    // Clean up heap objects
    delete p1; p1 = nullptr;
    delete p2; p2 = nullptr;
    delete p3; p3 = nullptr;

    int size;
    cout << "Please input the size of the array:" << endl;
    cin >> size;
    Point* arr = new Point[size];
    for (int i = 0; i < size; i++) {
        arr[i] = Point(static_cast<double>(i), static_cast<double>(2 * i));
    }
    //array output
    for (int i = 0; i < size; i++) {
        cout << "arr[" << i << "] = " << arr[i] << "| Distance is :" << arr[i].Distance() << endl;
    }

    delete[] arr;
    arr = nullptr;
    return 0;
}
