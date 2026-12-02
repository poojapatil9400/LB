//input 5
//out 1+2+3+4+5=15
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int icnt = 0;
    int isum =0;
    for(icnt = 1; icnt <= iNo; icnt++)
    {
        isum = isum + icnt;   
    }
       
        printf("%d\t",sum);
         printf("\n");  
}


int main(){
    int iValue = 0;
    printf("Enter frequency: \n");
    scanf("%d",&iValue);
    Display(iValue);
}
