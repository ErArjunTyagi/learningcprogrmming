#include<stdio.h>
#define PI 3.1419
int main(){
    int r;
    float area;
    printf("enter the value of r");
    scanf("%d",&r);
    area=PI*r*r;
    printf("%f",area);
    return 0;
}