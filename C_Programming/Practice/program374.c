#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


//Linear search
bool SearchElement(int Arr[], int iLength, int iNo)
{

    int iCnt =0; 
    bool bflag = false;

    iCnt =0;
    while(iCnt<iLength)
    {
        if(Arr[iCnt]== iNo)
        {
           bflag = true;// if element is present
           break; //if elements is find then early exit
        }
        iCnt++
       
    }
   return bflag ;
    
}

// Time Complexity : O(N)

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