#include<stdio.h>
#include<stdlib.h>

typedef int Bool;
#define TRUE 1
#define FALSE 0

Bool check(int Arr[], int iLength)
{
    int icnt =0;
   Bool bflag = FALSE;
    
  
    for(icnt =0;icnt <iLength;icnt++)
    {
        if(Arr[icnt] == 11)
        {
            
            bflag = TRUE;
            break;
        
        }
      

    }

    return bflag;
}
int main()
{
    int iSize =0;
    Bool bRet = false;
    int icnt =0;
    int *p =NULL;
    printf("Enter the numbers");
    scanf("%d", &iSize);
    
    p= (int*)malloc( iSize * sizeof (int));
    if(p==NULL)
    {
            printf("unable to allocate memory");
            return -1;
    }

    printf("Enter the elements");
    for(icnt=0;icnt<iSize;icnt++)
    {
        scanf("%d",&p[icnt]);
    }
    bRet = check(p, iSize);
    if(bRet == TRUE)
    {
        printf("11 is present");
    }
    else
    {
        printf("11 is not present");
    }
   
    free(p);

}