#include<stdio.h>
#include<stdlib.h>

void Display(char *str)// value--address pathavala ani pointer madhe ghetala
{
    printf("%s\n",str);
}

int main()
{

    char Arr[]= "Ganesh";

    Display(Arr); // Display(100) call by value send the address to *str

    return EXIT_SUCCESS;
}