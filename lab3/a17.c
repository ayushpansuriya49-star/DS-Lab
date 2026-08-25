#include<stdio.h>
void main(){
    int n,m;
     printf("enter m & n");
     scanf("%d %d",&m,&n);
     int arr[n],sum=0;
     for(int i=m;i<=n;i++){
        printf("enter array element");
        scanf("%d",&arr[i]);
     }
     for(int i=m;i<=n;i++){
        sum=sum+arr[i];
     }
     printf("sum=%d",sum);
}