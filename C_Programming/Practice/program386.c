//accept n numbers and return differnce between minimum and max element

#include<stdio.h>
#include<stdlib.h>

int MaxminDifference(int Arr[], int iLength)
{
    int iMin = 0, iMax =0,iCnt=0;
 
    for(iCnt=0, iMax=Arr[0], iMin = Arr[0]; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt]>iMax)
        {
            iMax = Arr[iCnt];
        }
        if ((Arr[iCnt]<iMin))
        {
            iMin = Arr[iCnt];
        }
    }
return (iMax-iMin);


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
    iRet= MaxminDifference(ptr, iSize);
    printf("Difference between min and max is :  %d\n", iRet);
    return EXIT_SUCCESS;
}