#include<stdio.h>
int main()
{
    int n,i,j,k,nsp,nst,ml;
    printf("enter the value of n:");
    scanf("%d",&n);
    nst=1,nsp=n/2,ml=n/2+1;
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
       if(i<ml){
       nst=nst+2;
       nsp--;}
       else{
       nsp++;
       nst-=2;}
        printf("\n");
    }
        return 0;
}








