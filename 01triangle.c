#include<stdio.h>
int main()
{
    int i,j,a;
    printf("entr the value of a");
    scanf("%d",&a);
    for(i=1;i<=a;i++)
    {
        for(j=1;j<=i;j++)
        {
           if(j%2==0)
           {
            printf("1");
           }
            else
            printf("0");
       }
       printf("\n");
    }
    return 0;
}
