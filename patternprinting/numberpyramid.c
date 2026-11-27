#include<stdio.h>
int main()
{
    int i,j,k,n,l=1;
    printf("enter the value of n");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=n;j>=i;j--)
        {
            printf(" ");
        }
        for(k=1;k<=2*i-1;k++)
        {
            printf("%d",l);
            l=++l;
        }
        printf("\n");
    }
    return 0;
}