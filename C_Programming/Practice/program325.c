#include<stdio.h>
#include<stdlib.h>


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

     printf(" the elements of array are\n");

    for(iCnt =0; iCnt< iSize; iCnt++)
    {
        printf("%d" \n, ptr[iCnt]);
    }

     //3.free the memory
     free(ptr);
    
    return EXIT_SUCCESS;

}