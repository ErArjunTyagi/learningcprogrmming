#include<stdio.h>
int main(){
    int i,j,m,n;
    printf("enter the values of m");
    scanf("%d",&m);
    for(i=1;i<=m;i++)
    {
     for(j=1;j<=i;j++){
        printf("*");
     }
     printf("\n");
    }
    return 0;
}