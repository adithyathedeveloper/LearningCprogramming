#include <stdio.h>

int main()
{
    /* code */
    int a;
    int b;
    printf("Enter an integer number:\n");
    scanf("%d", &a);
    printf("Enter another integer number:\n");
    scanf("%d", &b);
    printf("Result of whether a is equal to be: %d\n", a==b);
    printf("Result of logical gate operator AND=%d\n", a&&b);
    printf("a*b=%d\n", a*b);
    printf("a/b=%d\n", a/b);
    return 0;
}
