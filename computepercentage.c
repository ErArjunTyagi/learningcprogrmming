#include<stdio.h>
int main()
{
    float a,b,c,d,e,percentage;
    printf("enter the marks in e");
    scanf("%f",&e);
     printf("enter the marks in a");
    scanf("%f",&a); 
    printf("enter the marks in b");
    scanf("%f",&b);
     printf("enter the marks in c");
    scanf("%f",&c); 
    printf("enter the marks in d");
    scanf("%f",&d);
    percentage=(a+b+c+d+e)/5;
    printf("total percentage=%f",percentage);
    return 0;
} 