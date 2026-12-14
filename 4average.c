#include<stdio.h>
int main(){
    int a,b;
    float avg;
    printf("enter two nymber:");
    scanf("%d%d",&a,&b);
    avg=(a+b)/2.0;
    printf("%.2f",avg);
    return 0;
}