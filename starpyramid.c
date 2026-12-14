#include<stdio.h>
int main()
{
    int i,j,k,n;
    printf("enter the value of n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++) //the outer loop is just for the number of rows.
    {
        for(j=n;j>=i;j--) // the first inner loop is for the gaps.
        {
            printf(" ");
        }
        for(k=1;k<=2*i-1;k++) // this second inner loop is for the structure of the stars.
        {
            printf("*");
        }
      printf("\n");
    }
    return 0;
}