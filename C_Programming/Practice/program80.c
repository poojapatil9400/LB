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
       
        printf("%d\t",isum);
         printf("\n");  
}


int main(){
    int icnt =0;
    int isum =0;

     icnt =1;

     //isum = 0+1 = 1
    isum = isum+icnt;
    icnt++;//2

    //isum = 1+2 = 3
    isum = isum+icnt;
    icnt++;//3

    //isum = 3+3 = 6
    isum = isum+icnt;
    icnt++;//4

    //isum = 6+4 = 10
    isum = isum+icnt;
    icnt++;//5

    //isum = 10+5 = 15
    isum = isum+icnt;
    icnt++;//6

    printf("%d\n",isum);

    return EXIT_SUCCESS;

}
