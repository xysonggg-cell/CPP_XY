#include <stdio.h>

int main() {
    int n;
    printf("Please enter an integer: ");
    scanf("%d", &n);
    int shift = n >> 2;

    printf("The original number is %d\n", n);
    printf("The shifted number is %d\n", shift);

    if (n < 0) {
        printf("Arithmetic shift performed.\n");
    }
    else {
        printf("Logical shift performed.\n");
    }
}
