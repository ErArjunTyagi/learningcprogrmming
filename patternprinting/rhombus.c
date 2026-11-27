#include<stdio.h>
int main()
{
    int i,j,k,n,b;
    printf("enter the value of n");
    scanf("%d%d",&n,&b);
    for(i=1;i<=n;i++)
    {
        for(j=n;j>=i;j--)
        {
            printf(" ");
        }
        for(k=1;k<=b;k++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}


