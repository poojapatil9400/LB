#include<stdio.h>
#include<stdlib.h>

void Maxmin(int Arr[], int iLength)
{
    int iMin =0, iMax =0,iCnt=0;
 
    for(iCnt=0, iMax=Arr[0]; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt]>iMax)// ashi value ji 0 peksha mothi ahe
        {
            iMax = Arr[iCnt];
        }
    }
    for(iCnt=0,iMin=Arr[0]; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt]<iMin)
        {
            iMin = Arr[iCnt];
        }
    
    }
   
    
    printf("Maximum element is: %d\n", iMax);

     printf("Minimum element is: %d\n", iMin);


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
     Maxmin(ptr, iSize);
    

    return EXIT_SUCCESS;
}