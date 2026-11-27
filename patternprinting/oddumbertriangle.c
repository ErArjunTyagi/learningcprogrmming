#include<stdio.h>
int main()
{
    int n,i,j;
    printf("enter the value of n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j=j+2)
        {
            printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}