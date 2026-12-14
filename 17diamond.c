#include<stdio.h>
int main(){
    int n,i,j,k,ml,nsp,nst;
    printf("enter the values of rows ");
    scanf("%d",&n);
    ml=n/2+1;
    nsp=n-2;
    nst=1;
    for(i=1;i<=n;i++){
        for(j=1;j<=nsp;j++)
        {
            printf(" ");
        }
    for(k=1;k<=nst;k++){
        printf("*");
    }
    printf("\n");
    if(i<ml){
        nst+=2;
        nsp--;
    }
    else
    {
        nst-=2;
        nsp++;
    }
}
return 0;
}