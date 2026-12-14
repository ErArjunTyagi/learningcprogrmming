#include<stdio.h>
int main(){
    int a,count=0,i;
    printf("enter the number");
    scanf("%d", &a);
    for(int j=2;j<=a;j++){
    for(i=2;i<j;i++){
        if(j%i==0)
        {
            count++;
        }
        else
        {
            count=count;
            printf("%d",j);
        }
    }
}

    return 0;
} 