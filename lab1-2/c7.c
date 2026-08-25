#include<stdio.h>
void main(){
     int days;
     printf("enter number of days:");
     scanf("%d",&days);
     int yy,mm,dd,rd;
     yy=days/365;
     rd=days%365;
     mm=rd/7;
     dd=rd%7;
     printf("%d:%d:%d",yy,mm,dd);
}