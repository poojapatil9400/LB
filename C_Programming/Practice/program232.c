#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[20]= "Ganesh Pune"; 

    printf("%s\n",Arr);

    printf("size of Array : %d\n", sizeof(Arr));

    printf("length of string is  : %d\n", strlen(Arr)); //length madhe \0 count hot nahi

     return EXIT_SUCCESS;  
}