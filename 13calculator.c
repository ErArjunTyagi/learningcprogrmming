#include<stdio.h>
int main(){
    int a,b;
    char ch;
    printf("enter the numbers");
    scanf("%d%d",&a,&b);
    printf("enter the character");
    scanf(" %c",&ch);
    switch(ch)
{
    case'+':
    printf("%d",a+b);
    break;
    case'-':
    printf("%d",a-b);
    break;
    case'*':
    printf("%d",a*b);
    break;
    case'/':
    if(b==0)
    {
        printf("nhi ho skta lwde");
    }
    else
    {
        printf("%f",(float)a/b);
    }
    break;
}
    return 0;
}