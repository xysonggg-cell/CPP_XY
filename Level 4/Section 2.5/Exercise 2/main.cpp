#include "Point.hpp"
#include <iostream>
using namespace std;

int main() {
    Point** arr = new Point*[3];
    arr[0] = new Point(1.0, 3.0);
    arr[1] = new Point(2.0, 3.0);
    arr[2] = new Point();

    for (int i = 0; i < 3; i++) {
        cout << arr[i] << endl;
    }

    for (int i = 0; i < 3; i++) {
        delete arr[i];
        arr[i] = nullptr;
    }

    delete[] arr;
    arr = nullptr;

    return 0;
}