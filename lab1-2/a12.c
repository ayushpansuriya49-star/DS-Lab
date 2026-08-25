#include<stdio.h>
void main(){
    printf("enter a number:");
    int n;
    scanf("%d",&n);
    int count=0;
    for(int i=2;i<n;i++){
        if(n%i==0){
            count++;
        }
    }
    if(count==0){
        printf("number is prime");
    }
    else{
        printf("number is not prime");
    }
}