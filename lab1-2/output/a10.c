#include<stdio.h>
void main(){
     int n;
     printf("enter a number:");
     scanf("%d",&n);
     int r,n2=0;
     while(n!=0){
        r=n%10;
        n2=r+n2*10;
        n=n/10;
     }
     printf("%d",n2);
}