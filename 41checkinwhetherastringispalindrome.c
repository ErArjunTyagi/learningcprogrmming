#include<stdio.h>
#include<string.h>
int main(){
    char arr[]="helleho";
    char temp;
    int i=0;
    char original[100];
    strcpy(original, arr);
    while(arr[i]!='\0'){
        i++;
    }
    for(int j=0;j<i/2;j++){
        temp=arr[j];
        arr[j]=arr[i-1-j];
        arr[i-1-j]=temp;
    }
      arr[i]='\0';
      if(strcmp(arr, original)==0)
      {
        printf("string is a palindrome");
      }
      else
      {
        printf("not a palindrome");
      }
      return 0;
}