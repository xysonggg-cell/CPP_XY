#include <stdio.h>

int main() {
    char sentence[1024];
    int i = 0;
    printf("Please type something and end the program with Ctrl A:");
    while (1) {
        char ch = getchar();
        if (ch == 1) {
            printf("CTRL + A is a correct ending");
            return 0;
        }

        if (ch == '\n' || ch == 'EOF') {
            sentence[i] = '\0';
            printf("%s\n", sentence);
            i = 0;
        }

        if (ch != '\n' && ch != 'EOF') {
            // continue;
            sentence[i++] = ch;
        }

    }

}
