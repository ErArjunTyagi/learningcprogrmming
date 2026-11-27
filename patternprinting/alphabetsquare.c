#include<stdio.h>
int main()
{
    int a,i,j,b,m=65;
    printf("enter the value of rows and coloums");
    scanf("%d%d",&a,&b);
    for(i=1;i<=a;i++){
        for(j=65;j<=65+b;j++)
       {
         printf("%c",j);
       }    
        printf("\n");
    }
        return 0;}

