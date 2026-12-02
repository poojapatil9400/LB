/*

-----------------------------------------
            operation &&
-----------------------------------------
Result1     Result2     final Result
-----------------------------------------
TRUE        TRUE        TRUE
TRUE        FALSE       FALSE   
FALSE       TRUE        FALSE       Short Circuit
FALSE       FALSE       FALSE       Short Circuit
------------------------------------------
*/

//short circuit evaluation = first condition false then not goes to check next condition 

#include<stdio.h>
#include<stdlib.h>

void checkDivisible(int iNo){
    // logic 
    if((iNo % 5)==0) && ((iNo%3)==0){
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