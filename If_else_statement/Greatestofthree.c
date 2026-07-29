/*Take 3 positive integers input and print
the greatest of them.*/

#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter three number");
    scanf("%d%d%d", &a, &b, &c);
    if (a > b && a > c)
    {
        printf("a is greatest");
    }
    if (b > a && b > c)
    {
        printf("b is greatest");
    }
    if (c > a && c > b)
    {
        printf("c is greatest");
    }
    return 0;
}