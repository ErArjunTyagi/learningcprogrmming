#include<stdio.h>
int main(){
    int i,j,n,sum=0;
    printf("enter the value of n");
    scanf("%d",&n);
    int arr[n+1];
    for(i=0;i<=n;i++){
        printf("enter %dth number",i+1);
        scanf("%d",&arr[i]);
    }
    for(j=0;j<=n;j++){
        sum=sum+arr[j];
    }
    printf("%d",sum);
    return 0;
}