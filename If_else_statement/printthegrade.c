/*Take input percentage of a student and
print the Grade according to marks:

 1) 91-100 Excellent
 2) 81-90 Very Good
 3) 71-80 Good
 4) 61-70 Can do better
 5) 51-60 Average
 6) 41-50 Below Average
 7) <40 Fai      */

#include <stdio.h>
int main()
{
    int m; // m= Percentage.
    printf("Enter your percentage : ");
    scanf("%d", &m);
    if (m >= 91 && m <= 100)
    {
        printf("Excellent");
    }
    else if (m >= 81 && m <= 90)
    {
        printf("Very good");
    }
    else if (m >= 71 && m <= 80)
    {
        printf("Good");
    }
    else if (m >= 61 && m <= 70)
    {
        printf("Can do better");
    }
    else if (m >= 51 && m <= 60)
    {
        printf("Average");
    }
    else if (m >= 41 && m <= 50)
    {
        printf("Below Average");
    }
    else if (m >= 1 && m <= 40)
    {
        printf("Fail");
    }
    else
    {
        printf("Invalide enter percentage");
    }
    return 0;
}