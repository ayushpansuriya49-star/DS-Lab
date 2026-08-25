#include<stdio.h>
void main(){
     int s;
     printf("enter seconds:");
     scanf("%d",&s);
     int hh,mm,ss;
     hh=s/3600;
     mm=(s%3600)/60;
     ss=s%60;

     printf("%d:%d:%d",hh,mm,ss);
}