#include<stdio.h>
#include<stdlib.h>
int main()
{
   int Arr[4]={0};  //it store garabge that why assgin to 0, local array inside the main 
    int iCnt =0;
   printf("Enter the elements of array :\n");
   scanf("%d", &Arr[0]);
   scanf("%d" ,&Arr[1]);
   scanf("%d", &Arr[2]);
   scanf("%d" ,&Arr[3]);

   printf("Elements of the array of :\n");

   for(iCnt=0;iCnt<4;iCnt++)
    {
        printf("%d\n", Arr[iCnt]);
    
    }

    return EXIT_SUCCESS;

}