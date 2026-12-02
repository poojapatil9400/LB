#include<stdio.h>
#include<stdlib.h>


int main()
{

     int*ptr = NULL;
     int iSize =0;

     printf("Enter number of elemnets you want\n");
     scanf("%d", &iSize);
     //1. allocate the memory
     ptr=  (int *)malloc(sizeof(int)*iSize); /// return value void*

     // 2. use the memory


     //3.free the memory
     free(ptr)
    
    return EXIT_SUCCESS;

}