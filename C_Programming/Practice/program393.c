
//swap vlaue in array by using 2 pointer

#include<stdio.h>
#include<stdlib.h>

void Reverse(int Arr[], int iLength)
{

    int iTemp =0;
    int *start = NULL, *end = NULL;
    start = Arr;  //Arr=100 mhnaun first address 100 asel
    end = &(Arr[iLength-1]); //end mhanje array chya last element cha address for eg 120
    while(start<end)    //ethe address compare hoto 100<120 
    {
       iTemp = *start; //*start mhnje actual value if mhnje 10,20,30 tar *start =10
       *start= *end;
       *end = iTemp;
    
    start++;
    end--;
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
