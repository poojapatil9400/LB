#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[100];

    printf("Enter String: \n");

    scanf(" %[^'\n']s", Arr);// \n yet nahi topryant thamb karan %s space aala ki terminate hoto

    printf("Entered string is %s\n", Arr);

     return EXIT_SUCCESS;  
}