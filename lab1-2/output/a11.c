#include<stdio.h>
void main(){
     int n;
     printf("enter a number:");
     scanf("%d",&n);
     int i;
     for(int i=1;i<=n;i++){
        if(n%i==0){
            printf("%d,",i);
        }
     }
     
}