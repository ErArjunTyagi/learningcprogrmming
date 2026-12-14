#include<stdio.h>
int main(){
    FILE*filePtr;
    filePtr=fopen("hello.txt","r");
    char str[50];
    while(fgets(str,10,filePtr)!=NULL){
    printf("%s",str);
}return 0;
}