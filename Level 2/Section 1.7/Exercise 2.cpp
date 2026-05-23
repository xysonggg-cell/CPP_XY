#include <stdio.h>
#define MAXLINE 30

int Length(char str[]) {  /* 循环字符串的关键点是记住字符串以'\0'结尾 */
    int cnt = 0;
    while (str[cnt] != '\0') {
        cnt ++;
    }

    return cnt;
}


int main() {
    char string[MAXLINE + 1]; // Line of maxium 30 chars + \0
    int c; // The input character
    int i = 0; // The counter
    // Print intro text
    printf("Type up to %d chars. Exit with ^Z\n", MAXLINE);
    // Get the characters
    while ((c = getchar()) != EOF && i < MAXLINE) {
        // Append entered character to string
        string[i++] = (char) c;
    }
    string[i] = '\0'; // String must be closed with \0
    printf("String length is %d\n", Length(string));
    return 0;
}

