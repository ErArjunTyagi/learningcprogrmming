#include<stdio.h>
int main(){
    int i,j,n,sum=0,avg;
    printf("enter the value of n");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<=n-1;i++){
        printf("enter %dth number",i+1);
        scanf("%d",&arr[i]);
    }
    for(j=0;j<=n-1;j++){
        sum=sum+arr[j];
    }
    printf("%d\n",sum);
    avg=sum/n;
    printf("%d\n",avg);
    return 0;
}