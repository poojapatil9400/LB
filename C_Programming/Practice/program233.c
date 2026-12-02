#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[100];

    printf("Enter String: \n");
    scanf("%s", Arr); //& NAHI DILA because array chya navat ch address //scanf first white space milala ki thambto

    printf("Enter string is %s\n", Arr);

     return EXIT_SUCCESS;  
}