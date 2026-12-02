#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>



bool SearchElement(int Arr[], int iLength, int iNO)
{ 
    int iStart =0;
    int iEnd =0;
    bool bflag = false;


 iStart =0;
 iEnd = iLength-1;

while(iStart<=iEnd)
{
    if((Arr[iStart]==iNO)|| (Arr[iEnd]==iNO))
    {
        bflag = true;
        break; //early exit
    }
    iStart++;
    iEnd--;
}

return bflag;
}

// Time Complexity : O(N/2)-> worst

int main()
{
    int *ptr =  NULL;//return type of malloc is ptr thats why 
    int iSize =0, iCnt =0;
    bool bRet= false;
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

    printf("Enter the number that you want to search: \n");
    scanf("%d",&iValue);
    
    bRet = SearchElement(ptr, iSize, iValue);

    if(bRet == true)
    {
        printf("element is  present:");
    
    }
    else
    {
         printf("element is not  present:");
    }

   free(ptr);

    return EXIT_SUCCESS;
}