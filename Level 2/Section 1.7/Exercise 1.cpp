#include <stdio.h>

void Swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int x = 123;
    int y = 456;
    Swap(&x, &y);
    printf("%d %d", x, y);

    return 0;
}