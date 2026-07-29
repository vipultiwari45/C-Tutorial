// Take positive integer input and tell if it is even or odd
#include <stdio.h>

int main()
{
    int x;
    printf("enter a number\n");
    scanf("%d", &x);
    /* We can also solve with the help of
    conditioal operator (Ternary operator)
             exp1? exp2: exp3    */
    
    x%2==0 ? printf("x is even number"): printf("x is odd number");

    // if (x % 2 == 0)
    // {
    //     printf("x is even number");
    // }
    // else
    // {
    //     printf("x is odd number");
    // }
}
