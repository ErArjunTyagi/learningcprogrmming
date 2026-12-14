#include<stdio.h>
int main()
{
    int i,j,a;
    printf("enter te value of a:");
    scanf("%d",&a);
    for(i=1;i<=a;i++)
    {
        for(j=1;j<=i;j++){
        if(i%2==0)
        {
            printf("%c",64+j);
        }
        else 
        printf("%d",j);
    }
    printf("\n");}
    return 0;
}