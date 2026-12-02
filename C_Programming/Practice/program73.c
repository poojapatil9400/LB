//input 4 
//out 1 * 2 * 3 * 4 *
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int icnt = 0;
    for(icnt = iNo; icnt >= 1; icnt--)
    {
        printf ("Jay Ganesh\n");
        printf("%d\t*\n",icnt);
        
    } 

    } 
    printf("\n");  

int main(){
    int iValue = 0;
    printf("Enter frequency: \n");
    scanf("%d",&iValue);
    Display(iValue);
}