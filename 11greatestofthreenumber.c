#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter the values");
    scanf("%d%d%d",&a,&b,&c);
    if(a>b){
        if(b>c){
            printf("a is greatest");
        }
        else if(b<c)
        {
          printf("c is greatest");
        }
    }
    else if(a<b){
        if(b>c){
            printf("b is greatest");
        }
        else if(c>b)
        {
            printf(" c is greatest");
        }
    }
    return 0;
}