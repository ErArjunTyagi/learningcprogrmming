#include<stdio.h>
int main()
{
    int a,i,j,k,n;
    printf("enter the value of a and n");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=n;j>=i;j--)
        {
            printf(" ");
        }
        for(k=1;k<=i;k++)
        {
            printf("*");
        }
         printf("\n"); 
    }
}
