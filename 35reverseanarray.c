#include<stdio.h>
int main(){
    int temp,arr[7]={1,2,3,4,5,6,7};
    for(int i=0;i<3;i++){
       temp=arr[i];
       arr[i]=arr[6-i];
       arr[6-i]=temp;
    }
    for(int j=0;j<=6;j++){
        printf("%d",arr[j]);
    }
    return 0;
}