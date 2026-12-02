#include<stdio.h>
#include<stdlib.h>

void Display(char *str)// value-- main madhun address pathavala ani pointer madhe ghetala
{
    printf("%s\n",str);
}

int main()
{

    char Arr[100];

    printf("Enter string : \n");
    scanf("%[^'/n']s",Arr);

    Display(Arr); // Display(100) call by value send the address to *str

    return EXIT_SUCCESS;
}