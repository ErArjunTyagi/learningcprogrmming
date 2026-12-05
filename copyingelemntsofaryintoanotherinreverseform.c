#include<stdio.h>
int main(){
    int brr[7], arr[7]={1,2,3,4,5,6,7};
    for(int i=0;i<=6;i++){
        brr[i]=arr[6-i];
    }
    for(int j=0;j<=6;j++){
        printf("%d\n",brr[j]);
    }
    return 0;
}