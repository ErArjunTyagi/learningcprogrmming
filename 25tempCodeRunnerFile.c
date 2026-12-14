#include<stdio.h>
#include<math.h>
float det( float a, float b, float c)
{
    return sqrt(b*b-4*a*c);
}
int main(){
float a,b,c,roots,m; // ax^2 + bx + c = 0
 printf("enter the numbers");
    scanf("%f%f%f",&a,&b,&c);
m=det(a,b,c);
printf("%f\n",(float)(b+m)/2*a);
printf("%f",( float)(b-m)/2*a);
return 0;
}
