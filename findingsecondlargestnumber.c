#include<stdio.h>
#include<limits.h>
int main(){
    int smax,max=INT_MIN, arr[6]={1,2,3,4,4,5};
    for(int i=0;i<=6;i++){
        if(max<arr[i]){
            smax=max ;                                                                          
            max=arr[i];
        }
        else if(smax<arr[i] && max!=arr[i]){
            smax=arr[i];
        }
    }
    printf("%d",smax);
    return 0;
}