#include <stdio.h>

void DayName(int num) {
    char *week[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
    if (num >7 || num < 1) {
        printf("Invalid day number!\n");
    }
    else {
        printf("%d gives: Day %d is a %s", num, num, week[num - 1]);
    }
}

int main () {
    int num;
    printf("Please input a number:");
    scanf("%d", &num);
    DayName(num);

    return 0;
}