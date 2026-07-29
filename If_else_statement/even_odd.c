//Take positive integer input and tell if it is even or odd
#include <stdio.h>

int main()
{
    int x;
    printf("enter a number\n");
    scanf("%d", &x);
    if (x % 2 == 0)
    {
        printf("x is even number");
    }
    if (x % 2 != 0)
    {
        printf("x is odd number");
    }

    return 0;
}