/*

-----------------------------------------
            operation ||
-----------------------------------------
Result1     Result2     final Result
-----------------------------------------
TRUE        TRUE       TRUE     Short Circuit
TRUE        FALSE      TRUE     Short Circuit
FALSE       TRUE       TRUE
FALSE       FALSE      FALSE 
------------------------------------------
*/

//short circuit evaluation = first condition TRUE then not goes to check next condition 
//number is divisible either 3 or 5
// bitwise OR = |
// logical OR = ||

#include<stdio.h>
#include<stdlib.h>

void checkDivisible(int iNo){
    // logic 
    if((iNo % 5)==0) || ((iNo%3)==0){
        printf(" It is Divisible");
    }
    else{
        printf(" It is not Divisible");
    }

}
int main(){
    int iValue =0;
    printf("Enter number: \n");
    scanf("%d", &iValue);

    checkDivisible(iValue);
    return EXIT_SUCCESS;
}