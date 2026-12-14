#include<stdio.h>
#include<string.h>
int main(){
    char str[]="hello my name is arjun tyagi", arr[100];
    int i=0;
    while(str[i]!='\0'){
       arr[i]=str[i];
       i++;
    }
    arr[i]='\0';
        puts(arr);
        return 0;
    }
