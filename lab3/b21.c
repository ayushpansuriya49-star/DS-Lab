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
        printf("%d ",arr[i]);
     }

     int x,y;
     printf("enter x and y:");
     scanf("%d %d",&x,&y);
    
     int temp;
     for(int i=0;i<n;i++){
        temp=arr[x];
        arr[x]=arr[y];
        arr[y]=temp;
     }

     for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
     }

}