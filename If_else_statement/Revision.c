// #include <stdio.h>
// int main()
// {
//     int cp, sp;
//     printf("Enter cost and selling price");
//     scanf("%d%d", &cp, &sp);
//     if (cp > sp)
//     {
//         printf("Loss");
//     }
//     if (sp > cp)
//     {
//         printf("Profit");
//     }
//     if (cp == sp)
//     {
//         printf("No loss No profit");
//     }

//     return 0;
// }

#include <stdio.h>
int main()
{
    float c;
    printf("");
    scanf("%f", &c);
    float F = ((9.0 / 5.0) *c) + 32;
    printf("The value in Fahrenheit is: %f",(float)F);
    return 0;
}