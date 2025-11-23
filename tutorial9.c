#include <stdio.h>
#define pi 3.14

int main()
{
    int a=8;
    // pi=3.15; // This will give error as pi is constant
    const float b=7.5;
    // b=8.5; // This will give error as b is constant
    printf("tab character \t\t\t %3.1f \\ \a",b);
    return 0;
}
