#include<stdio.h>
#include<math.h>
int main(){
    int a,count=0,i=1,sum=0,b,m=0;
    printf("enter the values of a");
    scanf("%d",&a);
    b=a;
    // counting of number.
    while(b>0){
        count++;
        b=b/10;
    }
    // doing sum of digits with count n there power.
    while(i<=count){
        m=a%10;
        sum=sum+pow(m,count);
        a=a/10;
        i++;
    }
    printf("sum=%d",sum);
    return 0;
}