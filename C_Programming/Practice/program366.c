#include<stdio.h>
#include<stdlib.h>

int CountFrequency(int Arr[], int iLength, int iNo)
{
    int iCnt =0; 
    int iCount=0;
    for(iCnt=0; iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]== iNo)
        {
            iCount++;
        }
       
    }
    return iCount;
    
}

int main()
{
    int *ptr =  NULL;//return type of malloc is ptr thats why 
    int iSize =0, iCnt =0;
    int iRet=0, iValue=0;
    

    printf("Enter number of elements:\n");
    scanf("%d",&iSize);// isize used for number of elements 


        //1. allocate memory 
    ptr = (int*) malloc (iSize * sizeof(int));
    if(NULL == ptr) 
    {
        printf("Error: unable to allocate memory \n");
        return EXIT_FAILURE; // means Return -1
    }

    printf("Enter Elements : \n");
    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        scanf("%d", &ptr[iCnt]);

    }

    printf("Enter the number that you want to search: \n");
    scanf("%d",&iValue);

    // fuction call
     iRet = CountFrequency(ptr, iSize, iValue);
     printf("Frequency is : %d\n", iRet);
    

   free(ptr);

    return EXIT_SUCCESS;
}