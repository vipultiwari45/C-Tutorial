/* Given a point (x, y), write a program to find 
out if it lies on the x-axis, y-axis or at the origin, viz. 
(0, 0).*/

#include <stdio.h>
int main()
{
    int x, y;
    printf("Enter a coordinates");
    scanf("%d%d", &x, &y);
    if (x == 0 && y == 0)
    {
        printf("The point is origin");
    }
    else if (y == 0)
    {  
        printf("Lies on x-axis");
    }
    else if (x == 0)
    {
        printf("Lies on y-axis");
    }
    else
    {
        printf("The point does not lie on x or y-axis");
    }
    return 0;
}