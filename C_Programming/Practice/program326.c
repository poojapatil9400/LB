#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iLength) // int Arr[] = *ptr mhnje ha valude deto * mule 
{
    int icnt =0;
    printf("Elements of the array are : \n");
    for(int icnt=0;icnt<iLength;icnt++)
    {
            printf("%d\n",Arr[icnt]);
    }
  
}

int main()
{

     int*ptr = NULL;
     int iSize =0, iCnt = 0;

     printf("Enter number of elemnets you want: \n");
     scanf("%d", &iSize);

     //1. allocate the memory
     ptr=  (int *)malloc(sizeof(int)*iSize); /// return value void*

     // 2. use the memory
    printf("Enter the elements\n");

    for(iCnt =0; iCnt< iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

     Display(ptr, iSize);
     //3.free the memory
     free(ptr);
    
    return EXIT_SUCCESS;

}