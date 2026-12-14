#include<stdio.h>
int main()
{
    int i,j,a;
    printf("enter the vaues of a:");
    scanf("%d%d",&a);
    for(i=1;i<=a;i++)
    {
        for(j=65;j<=64+i;j++)
        {
            printf("%c",j);
        }
    printf("\n");
    }
    return 0;
}