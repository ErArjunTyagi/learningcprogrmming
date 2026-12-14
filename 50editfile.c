#include<stdio.h>
int main(){
    FILE*filePtr;
    filePtr=fopen("hello.txt","w");
    char str[50]="hello world";
    fputs(str,filePtr);
    fclose(filePtr);
return 0;
}