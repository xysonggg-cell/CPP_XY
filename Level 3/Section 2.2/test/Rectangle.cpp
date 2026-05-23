#include "Rectangle.hpp"

// Rectangle::Rectangle() {
//     h = 0;
//     w = 0;
// }
Rectangle::Rectangle() : h(0), w(0) {   // 使用初始化列表
}

Rectangle::~Rectangle() {
    // 目前没有需要清理的资源
}

int Rectangle::area() const {
    return h * w;
}

void Rectangle::set_h(int new_h) {
    h = new_h;
}

void Rectangle::set_w(int new_w) {
    w = new_w;
}