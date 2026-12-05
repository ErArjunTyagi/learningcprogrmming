#include<stdio.h>
int main(){
    int count=0;
    int arr[7]={1,2,3,4,3,2,1};
    for(int i=0;i<=4;i++){
        if(arr[i]==arr[6-i])
            printf(".");
        else
        count++;
    }
    if(count>0){
        printf("it is not a palinfrome");
    }
        else{
        printf("it is a palinfrome");
    }
    return 0;
}