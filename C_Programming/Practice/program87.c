#include<stdio.h>
#include<stdlib.h>

void checkDivisible(int iNo){
    // logic 
    if((iNo % 3)==0)
    {
        if((iNo % 5)==0)
        {
              printf(" It is Divisible");
        }
        else 
        {
             printf(" It is not Divisible");
        }
    else
    {
        printf("It is not Divisible")
    }
    }

}
int main(){
    int iValue =0;
    printf("Enter number: \n");
    scanf("%d", &iValue);

    checkDivisible(iValue);
    return EXIT_SUCCESS;
}