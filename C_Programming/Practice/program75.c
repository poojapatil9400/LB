//input 10
//out 1 3 5 7 9
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int icnt = 0;
    for(icnt = 1; icnt <= iNo; icnt += 2)
    {
        printf ("Jay Ganesh\n");
        printf("%d\t",icnt);
    } 

    
    printf("\n");  
}

int main(){
    int iValue = 0;
    printf("Enter frequency: \n");
    scanf("%d",&iValue);
    Display(iValue);
}