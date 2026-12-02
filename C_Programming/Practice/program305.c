#include<stdio.h>
#include<stdlib.h>
int main()
{
   float Arr[4]={0.0f};  //it store garabge that why assgin to 0, local array inside the main 
    int iCnt =0;
   printf("Enter the elements of array :\n");

     for(iCnt=0;iCnt<4;iCnt++)
    {
        scanf("%f", &Arr[iCnt]);    //ethe & vaprto karan input detoy so te tya specific address la store hota &Arr
    
    }
   printf("Elements of the array of :\n");

   for(iCnt=0;iCnt<4;iCnt++)
    {
        printf("%f\n", Arr[iCnt]); //ethe display hoto mhnaun & nahi 
    
    }

    return EXIT_SUCCESS;

}