#include<stdio.h>
void main(){
    int arr1[3][2],arr2[2][3],ans[3][3];

     printf("enter array 1 element");
    for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            scanf("%d",&arr1[i][j]);
        }
    }

     printf("enter array 2 element");
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&arr2[i][j]);
        }
    }

    
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            for(int k=0;k<2;k++){
               ans[i][j]+=arr1[i][k]*arr2[k][j];
            }
        }
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d ",ans[i][j]);
        }
        printf("\n");
    }
} 