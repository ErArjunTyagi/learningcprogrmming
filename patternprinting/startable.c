#include<stdio.h>
int main()
{
    int i,j,k,n,nst,nsp;
    printf("enter the value of n");
    scanf("%d",&n);
    nst=n;
    nsp=1;
    for(i=1;i<=n;i++)
    {
    for(j=1;j<=nst;j++)
    {
        printf("*");
    }
    for(k=1;k<=nsp;k++)
    {
        printf("#");
    }
     for(j=1;j<=nst;j++)
    {
        printf("*");
    }
    printf("\n");
    nsp=nsp+2;
    nst++;
}
return 0;
}