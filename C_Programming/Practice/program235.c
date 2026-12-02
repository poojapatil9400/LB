#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[100];

    printf("Enter String: \n");

    //scanf(" %[^'\n']s", Arr);// \n yet nahi topryant thamb karan %s space aala ki terminate hoto

    fgets(Arr, sizeof(Arr), stdin); // array,  size off arraty , std kyboard varun input gheto mhanun //opition to take multiple string //fgets works with keyboard , screen f menas file

    printf("Entered string is %s\n", Arr);

     return EXIT_SUCCESS;  
}