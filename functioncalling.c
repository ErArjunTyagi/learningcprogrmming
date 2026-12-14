#include<stdio.h>
 void england();
  void america();
  void australia();
void england(){
    printf("you are in england\n");
    return;
}
void australia(){
    printf("you are in Australia\n");
    america();
    return;
}
void america(){
    printf("you are in america\n");
     england();
     return;
    }
int main(){
    australia();
    return 0;
}