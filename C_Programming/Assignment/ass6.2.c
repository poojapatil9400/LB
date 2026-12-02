
#include <stdio.h>
#include <stdlib.h>

void checkAddmission(float iMarks, int iAge)
{
  

    if(iMarks >= 60 && iAge >= 17)
    {
        printf("eligible for admission\n");
    }
    else if(iAge < 0 || iMarks < 0 || iMarks > 100)
    {
        printf("invalid input\n");
    }
    else
    {
         printf("not eligible for admission\n");
    }

}
int main()
{
   float fMarks = 0.0f;
    int iAge = 0;

    printf("Enter marks and age: ");
    scanf("%f %d", &fMarks, &iAge);

    checkAddmission(fMarks, iAge);

    return EXIT_SUCCESS;
}
    