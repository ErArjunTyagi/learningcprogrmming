// multiply the elements of odd indices by 2 and add 10 to the elements of even indices.
#include<stdio.h>
int main(){
    int arr[5]={1,2,3,4,5};
    for(int i=0;i<=4;i++){
        if(i%2==0)
            arr[i]=arr[i]+10;
            else
            arr[i]=arr[i]*2;
}
    printf("%d",arr[2]);
    return 0;
}s