// finding the sum of digits for a 4 digit number.
#include<stdio.h>
int main()
{
    int a,sum;
    printf("enter a 4 digit number");
    scanf("%d",&a);
    sum=a%10;
    sum=sum+(a%100)/10;
    sum=sum+(a%1000)/100;
    sum=sum+(a/1000);
printf("sumofdigits=%d",sum);
return 0;
}
