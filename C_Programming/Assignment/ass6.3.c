
#include <stdio.h>
#include <stdlib.h>

void  calculateDiscount(float fAmount)
{
  
float fDiscount = 0.0f;
float ffinalAmount = 0.0f;
if

    if(fAmount < =1000)
    {
        fAmout = fAmount * 0.0f;
        printf("Invalid amount\n");
    }
    else if(fAmount <= 1000)
    {
        fDiscount = fAmount * 0.05f;
        printf("Discount = %.2f\n", fDiscount);
    }
    else if(fAmount <= 5000)
    {
        fDiscount = fAmount * 0.10f;
        printf("Discount = %.2f\n", fDiscount);
    }
    else
    {
        fDiscount = fAmount * 0.15f;
        printf("Discount = %.2f\n", fDiscount);
    }
}
int main()
{
    float fAmount = 0.0f;

    printf("Enter purchase amount: ");
    scanf("%f", &fAmount);

    calculateDiscount(fAmount);

    return EXIT_SUCCESS;
}
    