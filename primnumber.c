#include<stdio.h>
int main(){
    int i,n,isPrime;
    printf("enter the value of n");
    scanf("%d",&n);
    printf("2 is prime");
    for(i=1;i<=n;i++){
        for(int a=2;a<i-1;a++){
          if(i%a!=0){
            printf("%d is prime",i);  }         
        else
        printf(" ");
    break;
    }
    }
    return 0;
} 