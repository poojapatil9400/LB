
//swap vlaue in array

#include<stdio.h>
#include<stdlib.h>

void Reverse(int Arr[], int iLength)
{
    int iStart =0;
    int iEnd =0; 
    int iTemp =0;

    iStart =0;
    iEnd = iLength-1;
    while(iStart<iEnd)
    {
       iTemp = Arr[iStart];
       Arr[iStart] =Arr[ iEnd];
       Arr[iEnd] = iTemp;
    
    iStart++;
    iEnd--;
    }
}

int main()
{
    int *ptr =  NULL;//return type of malloc is ptr thats why 
    int iSize =0, iCnt =0;
    int iRet =0;
    int iValue=0;
    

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
    Reverse(ptr,iSize);

    printf("Array after updation :\n");
    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("%d\n" ,ptr[iCnt]);
    }

    free (ptr);

    return EXIT_SUCCESS;
}
