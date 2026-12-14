#include<stdio.h>
int main(){
    int i,j,m,n;
    printf("enter the number of i and j");
    scanf("%d%d",&m,&n);
    for(i=1;i<=m;i++){
        for(j=1;j<=n;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}