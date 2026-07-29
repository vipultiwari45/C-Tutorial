/*Take 3 numbers input and tell if they
can be the sides of a triangle.*/

#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter three sides of triangle");
    scanf("%d%d%d", &a, &b, &c);
    if ( (a + b) > c && (b + c) > a && (a + c) > b)
    {
        printf("Valid triangle");
    }
    else
    {
        printf("not valid triangle");
    }
    return 0;
}