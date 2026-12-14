#include<stdio.h>
int main(){
    int i,count=0,n;
    int arr[8]={1,2,3,4,5,6,7,7};
    printf("the number that i want to search is");
    scanf("%d",&n);
    for(i=0;i<=7;i++){
        if(arr[i]==n){
            count++;
        }
        else{
            printf(" ");
        }
    }
    if(count==2)
    {
      printf("%d is twie in array",n);
    }
    else{
        printf("%d is not in the array",n);
    }
    return 0;
}