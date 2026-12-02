#include<stdio.h>
#include<stdlib.h>

void Display(char *str)// value-- main madhun address pathavala ani pointer madhe ghetala
{
    while(*str != '\0')
    {
        printf("%c\n",*str);
        str++;
    }
    
}

int main()
{

    char Arr[100];

    printf("Enter string : \n");
    scanf("%[^'/n']s",Arr);// to take multiple input like  after space also its need to consider input --pooja vikas patil noraml scanf only take one value and terminate like it takes only pooja and terminate 


    Display(Arr); // Display(100) call by value send the address to *str

    return EXIT_SUCCESS;
}