// this is the first program in which we will be introducing gap to the codes.
#include<stdio.h>
int main()
{
    int i,j,m,n;
    printf("enter the value of m and n");
    scanf("%d%d",&m,&n);
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=5;j++)
        {
          if(i==3||j==3)
          printf("*");
          else
          printf(" ");
        }
        printf("\n");
    }
    return 0;
}
