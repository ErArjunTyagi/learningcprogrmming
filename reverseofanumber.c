#include<stdio.h>
int main()
{
    int a,reverse;
    printf("enter the number");
    scanf("%d",&a);
    reverse=(a%10)*1000;
    reverse=reverse+((a%100)/10)*100;
    reverse=reverse+((a%1000)/100)*10;
    reverse=reverse+(a/1000);
    printf("reverse=%d",reverse);
    return 0;
}