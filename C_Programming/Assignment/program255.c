#include<stdio.h>
#include<stdlib.h>

void DisplayScehdule(char ChDiv)
{
    if(ChDiv=='A' || ChDiv=='a')
    {
        printf("Your exam at 7 AM");
    }
    else if(ChDiv=='B' || ChDiv=='b')
    {
        printf("Your exam at 8:30 AM");
    }
    else if(ChDiv=='C' || ChDiv=='c')
    {
        printf("Your exam at 9:20 AM");
    }
    else if(ChDiv=='D' || ChDiv=='d')
    {
        printf("Your exam at 10:30 AM");
    }
    else
    {
        printf("Invalid division");
    }

}
int main()
{
    char cvalue = '\0';

    printf("Enter a division:\n");
    scanf(" %c", &cvalue); // Read a single character

    DisplayScehdule(cvalue);

    return 0;
}