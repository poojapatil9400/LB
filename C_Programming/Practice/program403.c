//Reverse string
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter a string:\n");
    scanf("%[^'\n']s",Arr);

    strrev(Arr);
    printf("Reverse string is %s\n", Arr);

  // ReverseDisplay(Arr);

    return EXIT_SUCCESS;
}