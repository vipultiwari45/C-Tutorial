/*Any year is input through the keyboard. Write
a program to determine whether the year is a leap
year or not. (Considering leap year occurs after
every 4 years)*/
#include <stdio.h>
int main()
{
    int Year;
    printf("Enter a numer\n");
    scanf("%d", &Year);
    if ((Year % 4 == 0 || Year % 400 == 0) && Year % 100 != 0)
    {
        printf("A leap year");
    }
    else
    {
        printf("Not a leap year");
    }
}