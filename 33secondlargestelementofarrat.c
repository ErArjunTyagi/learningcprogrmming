#include<stdio.h>
#include<limits.h>
int main(){
    int arr[6]={1,2,5,7,3,4};
    int max= INT_MAX,smax;
    for(int i=0;i<=4;i++){
        if(arr[i]<max)
        {
            smax=max;
            max=arr[i];
        }
          else if(smax>arr[i] && max!=arr[i]){
            smax=arr[i];
        }
    }
    printf("the second smallest element of an array%d\n",smax);
    printf("the smallest element of an array is%d",max);
    return 0;
}
