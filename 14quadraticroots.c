#include<stdio.h>
#include<math.h>
int main(){
float a,b,c,roots1,root2,m; // ax^2 + bx + c = 0
 printf("enter the numbers");
    scanf("%f%f%f",&a,&b,&c);
m=b*b-4*a*c;
printf("%f\n",(b+sqrt(m))/2*a);
printf("%f",(b-sqrt(m))/2*a);
return 0;
}