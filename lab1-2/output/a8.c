#include<stdio.h>
void main(){
     int n;
     printf("enter a number:");
     scanf("%d",&n);
    int result = factorial(n);
    printf("result=%d",result);
}
int factorial(int n){
    if(n>1){
        return n*factorial(n-1);
    }else{
        return 1;
    }
}