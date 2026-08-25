#include<stdio.h>
void main(){
    int totalsum=0;
    for(int i=1;i<=4;i++){
        int sum=0;
        for(int j=1;j<=i;j++){
           sum=sum+j;
        }
        totalsum=totalsum+sum;
    } 
    printf("%d",totalsum);
}