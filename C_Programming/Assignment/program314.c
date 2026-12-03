#include<stdio.h>
#include<stdlib.h>
void Digits(int Arr[], int iLength)
{
    int icnt =0;
    for(icnt=0;icnt<iLength;icnt++)
    {
         int iNo = Arr[icnt];
         int idigit =0;
         int icount =0;
        while(iNo!=0)
        {
            
            idigit = iNo%10;
            icount++;
            iNo = iNo/10;

        }
     //printf("Number = %d, Digit = %d\n", Arr[icnt], digit);
        if (icount==3)
        {
            printf(" %d\n ",Arr[icnt]);
        }
        
    }
}
int main()
{
    int iSize =0;
    int iRet = 0;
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

    Digits(p, iSize);
    free(p);

}