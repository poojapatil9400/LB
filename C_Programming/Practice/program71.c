//input 4 
//out 1 2 3 4
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int icnt = 0;
    for(icnt = 1; icnt <= iNo; icnt++)
    {
        printf ("Jay Ganesh\n");
        printf("%d\n",icnt);
    }   
}
int main(){
    int iValue = 0;
    printf("Enter frequency: \n");
    scanf("%d",&iValue);
    Display(iValue);

    return Exit_SUCCESS;
}