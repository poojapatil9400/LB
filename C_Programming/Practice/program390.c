//accept n numbers from users and increse array value by 1

#include<stdio.h>
#include<stdlib.h>

void Update(int Arr[], int iLength)
{
    int icnt =0;
    for(icnt=0;icnt<iLength;icnt++)
    {
        if(Arr[icnt]%2==0)
        {
              Arr[icnt] = 0 ;
        }
        else
        {
            Arr[icnt] = 1;
        }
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
    Update(ptr,iSize);

    printf("Array after updation :\n");
    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("%d\n" ,ptr[iCnt]);
    }

    free (ptr);

    return EXIT_SUCCESS;
}