#include<stdio.h>
int main(){
    char str[]="hlo my name is arjun tyagi";
    int i=0;
    while(str[i]!='\0'){
        i++;
    }
    printf("%d",i);
    return 0;
}