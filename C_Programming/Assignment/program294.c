#include<stdio.h>
#include<stdlib.h>



int Frequency (int Arr[], int iLength)
{
    int icnt =0;
    int icount =0;
    
  
    for(icnt =0;icnt <iLength;icnt++)
    {
        if(Arr[icnt] == 11)
        {
            
            icount++;
        
        }
      

    }

    return icount;
}
int main()
{
    int iSize =0;
    int bRet = 0;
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
    bRet = Frequency(p, iSize);
    printf("Frequency of 11 is: %d", bRet);
   
    free(p);
}