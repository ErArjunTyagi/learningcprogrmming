#include<stdio.h>
int fact(int x){
    int fact=1,i;
    for(i=1;i<=x;i++)
    {
        fact=fact*i;
    }
    return fact;
}
int main()
{
    int nfact,rfact,nrfact,ncr,n,r;
    printf("enter the value of n");
    scanf("%d",&n);
    printf("enter the value of r");
    scanf("%d",&r);
    nfact=fact(n);
    nrfact=fact(n-r);
    rfact=fact(r);
    ncr=nfact/(nrfact*rfact);
    printf("%d",ncr);
    return 0;
}

