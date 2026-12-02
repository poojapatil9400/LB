#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iLength) // int Arr[] = *ptr mhnje ha valude deto * mule 
{
    int icnt =0;
    for(int icnt=0;icnt<iLength;icnt++)
    {
            printf("%d\n",Arr[icnt]);
    }
  
}
int main()
{
    int Brr[7] = {11, 21, 51, 101, 111, 121, 151};
    Display(Brr,7);       //Display(100,7); base address ha address pathvtoy function la amhanun poointer in fuction 
    
    return EXIT_SUCCESS;

}