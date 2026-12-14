#include<stdio.h>
int main()
{
    int i,j,k,nsp,nst,n,ml;
    printf("enter the value of n");
    scanf("%d",&n);
    nsp=n/2;
    nst=1;
    ml=n/2+1;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=nsp;j++)
        {
            printf(" ");
        }
        for(k=1;k<=nst;k++)
        {
            printf("*");
        }
        if(i<ml)
        {
            nsp--;
            nst=nst+2;
        }
        else
        {
            nsp=nsp+1;
            nst=nst-2;
        }
        printf("\n");
    }


}