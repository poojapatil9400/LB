/*
    step1:   Understad the problem statement
    step2:   Write the algorithm 
    step3:   Decide the programming language
    step4:   Write the program
    step5:   Test the program

*/
////////////////////////////////////////////////////////////////////
//
// step1: Understand the problem statement 
//        User is going to enter any 2 integers 
//        and we have to perform the addtion 
//
////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////
//
// step2: Write the algorithm 
/*
    START
        Accept first number as NO1
        Accept second number as NO2
        Create the variable as Ans to store the result
        Perform the addition and store into Ans
        Display the result from Ans
    END
*/
//
////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////
//
// step3: Decide the programming language
//        we select C programming
//
////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////
//
//step4: Write the program 
//
////////////////////////////////////////////////////////////////////

#include<stdio.h>
int main()
{
    int iValue1 =0, iValue2 =0 , iResult =0;
    printf("Enter first Number :\n");
    scanf("%d",&iValue1);

    printf("Enter second Number:\n");
    scanf("%d",&iValue2);

    iResult = iValue1 + iValue2;       //Business logic

    printf(" Addition is : %d\n",iResult);
    return 0;

}

