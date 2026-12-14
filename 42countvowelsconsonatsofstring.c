#include<stdio.h>
int main(){
    char arr[]="hello my name is arjun tyagi and i am a bad boy";
    int vowels=0,consonants=0,i=0;
    while(arr[i]!='\0')
    {
        if(arr[i]=='a'||arr[i]=='e'||arr[i]=='i'||arr[i]=='o'||arr[i]=='u'){
            vowels++;
        }
        else{
            consonants++;
        }
        i++;
    }
    printf("%d\n",vowels);
    printf("%d",consonants);
    return 0;
}