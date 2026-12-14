#include<stdio.h>
#include<limits.h>
int main(){
    int arr[6]={1,2,5,7,3,4};
    int min= INT_MIN;
    for(int i=0;i<=4;i++){
        if(arr[i]>min)
        {
            min=arr[i];
        }
    }
    printf("the smallest element of an array is%d",min);
    return 0;
}
