#include<stdio.h>
int main()
{
    int n,m;
    printf("enter the value of rows and coloumn");
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++){// outer loop for rows.
        for(int j=1;j<=m;j++){ // inner loop for coloumns.
        printf("*");
        }
        printf("\n");}
    return 0;
}