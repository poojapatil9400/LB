#include<stdio.h>
#include<stdlib.h>

void Display(char str[])// address
{
    printf("%s\n",str);
}

int main()
{

    char Arr[]= "Ganesh"; 

    Display(Arr);// call bye address 

    return EXIT_SUCCESS;
}