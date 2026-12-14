#include<stdio.h>
void england(){
    printf("you are in england\n");
    return;
}
void australia(){
    printf("you are in Australia\n");
     void america();
    america();
    return;
}
void america(){
    printf("you are in america\n");
     void england();
     england();
     australia();
     return;
    }
int main(){
    australia();
    return 0;
}