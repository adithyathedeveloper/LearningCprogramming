#include <stdio.h>

int main()
{
    int x,i;
    printf("Enter the number for which you need a multiplication table:\n");
    scanf("%d",&x);
    printf("Multiplication table for %d is:\n",x);
    for(int i=1; i<= 10; i++)
    {
        printf("%d x %d = %d\n", x, i, x*i);
    }
    return 0;
}
