/* If the ages of Ram, Shyam and Ajay are input
through the keyboard, write a program to
determine the youngest of the three.*/

#include <stdio.h>
int main()
{
    int R, S, A;
    printf("Enter a number");
    scanf("%d%d%d", &R, &S, &A);
    if (R < S && R < A)
    {
        printf("Ram is youngest");
    }
    if (S < R && S < A)
    {
        printf("Shyam is youngest");
    }
    if (A < R && A < S)
    {
        printf("Ajay is youngest");
    }
    return 0;
}