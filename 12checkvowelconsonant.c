#include<stdio.h>
int main(){
    char ch;
    printf("enter the value of character");
    scanf("%c",&ch);
    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
        printf("vowels");
        else
        printf("consonants");
    return 0;
}