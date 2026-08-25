#include<stdio.h>
void main(){
    int n;
     printf("enter size of array");
     scanf("%d",&n);
     int arr[n];
     for(int i=0;i<n;i++){
        printf("enter array element");
        scanf("%d",&arr[i]);
     }

     int temp,flag=0,duplicate=0;
      for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
             if(arr[j] == arr[j+1]) {
               flag=1;
               duplicate=arr[j];
             }
         }
     }
     if(flag==1){
        printf("duplicate element found in array:%d",duplicate);
     }
}