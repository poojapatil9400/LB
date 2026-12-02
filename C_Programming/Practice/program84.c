#include<stdio.h>
#include<stdlib.h>
void checkDivisible(int iNo){
    // logic 
    if((iNo %5)==0){
        printf("Divisible");
    }
    else{
        printf("not Divisible");
    }

}
int main(){
    int iValue =0;
    printf("Enter number: \n");
    scanf("%d", &iValue);

    checkDivisible(iValue);
    return EXIT_SUCCESS;
}