#include<stdio.h>
void main(){
     int n;
     printf("enter a year:");
     scanf("%d",&n);
     if(n%4==0 && (n%400==0 || n%100!=0) ){
        printf("year is leap year");
     }
     else{
        printf("yer is not leap year");
     }
}
