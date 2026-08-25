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
     for(int i=0;i<n;i++){
        printf("%d,",arr[i]);  
     }

     int arr2[n];
     for(int i=0;i<n;i++){
        arr2[i]=arr[i];
     }


     int temp; 
      for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
             if(arr2[j] > arr2[j+1]) {
            
                 temp = arr2[j];
                 arr2[j] = arr2[j+1];
                 arr2[j+1] = temp;
             }
         }
     }

     int smallN=arr2[0];
     int largeN=arr2[n-1];

     for(int i=0;i<n;i++){
        if(smallN==arr[i]){
            printf("position of smallest number:%d",i);
        }
     }

     for(int i=0;i<n;i++){
        if(largeN==arr[i]){
            printf("position of largest number:%d",i);
        }
     }
}   

