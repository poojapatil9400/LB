#include<stdio.h>
#include<stdlib.h>

typedef int Bool;
#define TRUE 1
#define FALSE 0

Bool check(int Arr[], int iLength, int iNo)
{
    int icnt =0;
   Bool bflag = FALSE;
    
  
    for(icnt =0;icnt <iLength;icnt++)
    {
        if(Arr[icnt] == iNo)
        {
          return TRUE;
        
        }
      

    }

    return bflag;
}
int main()
{
    int iSize =0;
    Bool bRet = false;
    int ivalue =0;
    int icnt =0;
    int *p =NULL;
    printf("Enter the numbers \n");
    scanf("%d", &iSize);
    
    p= (int*)malloc( iSize * sizeof (int));
    if(p==NULL)
    {
            printf("unable to allocate memory");
            return -1;
    }

    printf("Enter the elements: \n");
    for(icnt=0;icnt<iSize;icnt++)
    {
        scanf("%d",&p[icnt]);
    }

     printf("Enter the the number to search: \n");
    scanf("%d", &ivalue);


    bRet = check(p, iSize, ivalue);
    if(bRet == TRUE)
    {
        printf("number is present");
    }
    else
    {
        printf("number is not present");
    }
    
   
    free(p);

}