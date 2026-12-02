#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr =  NULL;//return type of malloc is ptr thats why 
    int iSize =0, iCnt =0;

    printf("Enter number of elements:\n");
    scanf("%d",&iSize);// isize used for number of elements 


        //1. allocate memory 
    ptr = (int*) malloc (iSize * sizeof(int));
    if(ptr==NULL) //if fucntion not able to return any data type by then its retrun NULL
    {
        printf("Error: unable to allocate memory \n");
        return EXIT_FAILURE; // means Return -1
    }

    printf("Enter Elements : \n");
    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        scanf("%d", &ptr[iCnt]);

    }




   free(ptr);

    return EXIT_SUCCESS;
}