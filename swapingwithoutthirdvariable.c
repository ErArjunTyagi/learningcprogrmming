//swapping without third variable
#include<stdio.h>
int main()
{
    int a,b;
    printf("enter the values of a and b:");
    scanf("%d%d",&a,&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("swaped numbers are %d and %d",a,b);
    return 0;
}