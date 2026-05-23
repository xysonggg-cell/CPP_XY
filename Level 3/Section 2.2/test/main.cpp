#include <iostream>
#include "Rectangle.hpp"

int main() {
    Rectangle r;
    r.set_h(5);
    r.set_w(6);
    // int a = r.area();
    std::cout << "a = " << r.area() << std::endl;
}