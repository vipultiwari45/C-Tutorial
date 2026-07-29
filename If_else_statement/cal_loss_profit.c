/*If cost price and selling price of an item is
input through the keyboard, write a program to
determine whether the seller has made profit or
incurred loss. Also determine how much profit he
made or loss he incurred.*/
#include <stdio.h>

int main()
{
    float CP, SP, profit, loss;

    printf("Enter cost & selling price\n");
    scanf("%f%f", &CP, &SP);
 
    if (SP > CP)
    {
        profit = SP - CP;
        printf("The seller made a profit of: %f", profit);
    }
    if (CP > SP)
    {
        loss = CP - SP;
        printf("The seller incurred a loss of: %f", loss);
    }
    if (CP == SP)
    {
        printf("No Loss, no Profit");
    }
    return 0;
}