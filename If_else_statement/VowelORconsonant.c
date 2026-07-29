#include <stdio.h>
int main()
{
    char ch;
    printf("Enter any Alphabet :");
    scanf("%c", &ch);

    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
    {
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            printf("The entered alphabet is vowel");
        }
        else
        {
            printf("The enterd alphabet is consonant");
        }
    }
    else
    {
        printf("%c is not an alphabet.", ch);
    }
}