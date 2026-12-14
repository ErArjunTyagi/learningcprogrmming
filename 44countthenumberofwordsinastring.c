#include<stdio.h>
int main(){
     char str[100];
    int i = 0,count=0;
    printf("Enter a string: ");
    gets(str);
    while(str[i]!='\0'){

        if(str[i]==' '){
            count++;
        }
        i++;
    }
    printf("%d",count+1);
    return 0;
}