#include<stdio.h>
int main(){
    int i,sum=0,a;
    printf("enter the value of a");
    scanf("%d",&a);
    for(i=0;i<=a;i=i+2){
       sum=sum+i;
       printf("%d\n",i);
    }
     printf("%d",sum);
    return 0;
}