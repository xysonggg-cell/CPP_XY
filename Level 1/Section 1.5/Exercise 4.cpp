/*
 * Use the putchar() function to print every character in one sentence
 *
 * ATTENTION: putchar()的工作机制：
 * 传递一个数字时，它会把这个数字当作一个 ASCII 码，然后输出这个 ASCII 码所对应的那个字符
 */

#include <stdio.h>

void printnumber(int n) {
    if (n < 0) {
        putchar('-'); // Print the negative sign
        putchar('\n'); // Move to the next line after printing the negative sign
        n = -n; // Make n positive
    }
    if (n / 10) // Check if there are more digits to print
        printnumber(n / 10); // Recursive call to print higher digits
    putchar('0' + n % 10); // Print the last digit
    putchar('\n'); // Move to the next line after printing the number
}

int main() {
    int num;
    printf("Enter an integer: ");  // Prompt user for input
    scanf("%d", &num);
    printnumber(num);
    return 0;
}
