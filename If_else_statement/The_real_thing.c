

// if(condition)
//      statement;

// if(expression)
//     statement;

#include <stdio.h>

int main()
{
    int a;

    if (3 + 2 % 5) // Expression is true
        printf("This works\n");
    if (a = 10) // True
        printf("Even this works\n");
    if (-5) // True
        printf("Surprisingly even this works");
    if (a = 0) // Because it is false.
        printf("Print nahi hoga");
}