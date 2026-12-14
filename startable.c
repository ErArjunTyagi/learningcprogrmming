#include<stdio.h>
int main()
{
    int i,j,k,n,nst,nsp;
    printf("enter the value of n");
    scanf("%d",&n);
    nst=n;
    nsp=1;
    for(i=1;i<=n;i++)// for changing the lines.
    {
    for(j=1;j<=nst;j++)// for first inverted star tringle.
    {
        printf("*");
    }
    for(k=1;k<=nsp;k++)// for the middle triangular gap.
    {
        printf(" ");
    }
     for(j=1;j<=nst;j++)// for the second inverted star triangle.
    {
        printf("*");
    }
    printf("\n");
    nsp=nsp+2;
    nst=nst-1;
}
return 0;
}