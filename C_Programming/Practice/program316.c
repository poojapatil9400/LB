#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[])
{
    int icnt =0;
    for(int icnt=0;icnt<5;icnt++)
    {
            printf("%d\n", ptr[icnt]);
    }
  
}
int main()
{
    int Arr[3] = {11, 21, 51};
    Display(Arr);       //Display(100); base address ha address pathvtoy function la amhanun poointer in fuction 
    
    return EXIT_SUCCESS;

}