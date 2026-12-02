#include<stdio.h>
#include<stdlib.h>

int summation(int Arr[],int iLength) // int Arr[] = *ptr mhnje ha valude deto * mule 
{
    int icnt =0;
    int isum =0;
    for(int icnt=0;icnt<iLength;icnt++)
    {
            isum = isum + Arr[icnt];
    }
    return isum;
  
}

int main()
{

     int*ptr = NULL; //for dynamic memory allocation malloc chi return vlaue
     int iSize =0;//number of elements  we want declare this variable
     iCnt = 0; 
     int iRet =0;

     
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

     iRet =summation (ptr, iSize);
     printf("Additon of all elemnets : %d\n", iRet);
     //3.free the memory
     free(ptr);
    
    return EXIT_SUCCESS;

}