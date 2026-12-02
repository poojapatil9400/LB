#include<stdio.h>
#include<stdlib.h>

int countEvent(int Arr[], int iLength)
{
    int icnt =0;
    int iEcount =0;
    int iOcount=0;
  
    for(icnt =0;icnt <iLength;icnt++)
    {
        if(Arr[icnt]%2==0)
        {
         iEcount++;
        }
        else
        {
            iOcount++;
        }
      
    }

    return iEcount-iOcount;
}
int main()
{
    int iSize =0;
    int iRet =0;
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
    iRet = countEvent(p, iSize);
    printf("Result is %d", iRet);

    free(p);
    return 0;

}