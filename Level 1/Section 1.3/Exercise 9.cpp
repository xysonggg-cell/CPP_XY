/* Conditional expressions */
#include <stdio.h>
int main()
{
    int x=1;
    int y=1;
    int z=1;
    x+=y+=x; // x=1+ (y=1+1)=3
    printf("%d\n\n", (x<y)?y:x); // Number 1  : x=3, y=2, so print x which is 3
    printf("%d\n", (x<y)?x++:y++); // Number 2 : x=3, y=2, so print y which is 2, then y becomes 3 by post-increment
    printf("%d\n", x); // Number 3 : x is still 3
    printf("%d\n", y); // Number 4 : y is now 3
    return 0;
}