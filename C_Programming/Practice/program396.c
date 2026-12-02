
//Accept the n numbers from user and check the number  of array is palindrome or not

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkPalindrome(int Arr[], int iLength)
{

    int istart =0 , iend=0;
    bool bflag = false;

    istart  = 0; //Arr=100 mhnaun first address 100 asel
    iend = iLength-1; //end mhanje array chya last element cha address for eg 120
    bflag=true;
     while(istart<iend)    //ethe address compare hoto 100<120 
    {
        if(Arr[istart]!= Arr[iend])
        {
            bflag = false;
            break;

        }
       
    istart++;
    iend--;
    }
    return bflag;
}

int main()
{
    int *ptr =  NULL;//return type of malloc is ptr thats why 
    int iSize =0, iCnt =0;
    bool bRet = false;
    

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
    
    bRet = checkPalindrome(ptr,iSize);

    if( bRet == true) //if(true)/ if (false)
    {
        printf("Array is palindrome");

    } 
    else
    {
        printf("Array is  not palindrome");
    }

    free (ptr);

    return EXIT_SUCCESS;
}
