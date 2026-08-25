#include<stdio.h>
void main(){
    char c;
    printf("enter a character");
    scanf("%c",&c);
    if(c=='a' || c=='i' || c=='o' || c=='e' || c=='u'){
        printf("char is vowel");
    }else{
        printf("char is consonent");
    }
}