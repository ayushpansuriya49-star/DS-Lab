#include<stdio.h>
void main(){
    int n;
     printf("enter size of array");
     scanf("%d",&n);
     int arr[n],sum=0;
     for(int i=0;i<n;i++){
        printf("enter array element");
        scanf("%d",&arr[i]);
     }
     for(int i=0;i<n;i++){
        sum=sum+arr[i];
     }
     float avg=sum/n;
     printf("avg=%f",avg);
}