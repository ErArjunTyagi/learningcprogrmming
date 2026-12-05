#include<stdio.h>
int main(){
    int x,count=0,arr[7]={1,2,3,4,5,6,7};
    printf("enter the value of x");
    scanf("%d",&x);
    for(int i=0;i<=6;i++){
      for(int j=i+1;j<=6;j++){
        if(arr[i]+arr[j]==x){
            printf("%d%d\n ",arr[i],arr[j]);
            count++;
        }
      }
    }
    printf("%d",count);
    return 0;
}