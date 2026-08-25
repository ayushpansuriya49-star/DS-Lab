#include<stdio.h>
void main(){
     int x,y;
     printf("enter x & y");
     scanf("%d %d",&x,&y);
     int ans=1;
     for(int i=1;i<=y;i++){
        ans=ans*x;
     } 
     printf("ans=%d",ans);
}