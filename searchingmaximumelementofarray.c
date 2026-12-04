#include<stdio.h>
int main(){
    int arr[5]={ 1,53,7,3,8},max=arr[0];
    for(int i=0;i<=4;i++){
        if(max<arr[i])
        {
            max=arr[i];
        }
    }
    printf("%d",max);
    return 0;
}