#include<stdio.h>
void main(){
    int arr1[2][2],arr2[2][2],sum[2][2];
    printf("enter sum array element");
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            scanf("%d",&sum[i][j]);
        }
    }

     printf("enter array 1 element");
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            scanf("%d",&arr1[i][j]);
        }
    }

     printf("enter array 2 element");
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            scanf("%d",&arr2[i][j]);
        }
    }

    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            sum[i][j]=arr1[i][j]+arr2[i][j];
        }
    }

    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
}