#include<stdio.h>
#include<stdlib.h>

void EvenoddCount(int Arr[], int iLength)
{
    int iCnt =0; 
    int iCountEven =0, iCountOdd=0;
    for(iCnt=0; iCnt<iLength;iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iCountEven++;
        }
        else
        {
            iCountOdd++;
        }
        
    }
    printf("Number of even elements : %d, odd elements: %d\n", iCountEven, iCountOdd);
    
}

int main()
{
    int *ptr =  NULL;//return type of malloc is ptr thats why 
    int iSize =0, iCnt =0;
    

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

    // fuction call
     EvenoddCount(ptr, iSize);
    

   free(ptr);

    return EXIT_SUCCESS;
}