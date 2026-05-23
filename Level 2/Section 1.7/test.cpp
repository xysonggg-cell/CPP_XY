#include <stdio.h>

int main () {
    char s1[7] = "sha";
    printf("%s\n", s1);
    int s2[7] = {1,2,3,4,5,6,7};
    printf("%d\n", *(s2 + 3));
    char *s3[2] = {"abc", "def"};
    printf("%s\n", s3[0]);
    return 0;
}