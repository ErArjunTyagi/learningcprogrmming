#include<stdio.h>
int main()
{
    int a;
    printf("enter the value of a");
    scanf("%d",&a);
    for(int i=1;i<=a;i++){
        for(int j=a;j>=i;j--)
        {
            printf("*");
        }
        printf("\n");

    }
    return 0;
}