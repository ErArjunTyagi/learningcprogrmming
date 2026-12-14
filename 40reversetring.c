#include<stdio.h>
#include<string.h>
int main(){
    char arr[]="hello";
    char temp;
    int i=0;
    while(arr[i]!='\0'){
        i++;
    }
    for(int j=0;j<i/2;j++){
        temp=arr[j];
        arr[j]=arr[i-1-j];
        arr[i-1-j]=temp;
    }
      arr[i]='\0';
      puts(arr);
      return 0;
}