#include<stdio.h>
int main(){
    int r;
    printf("enter number of rows :");
    scanf("%d",&r);
    int c;
    printf("enter number of columns :");
    scanf("%d",&c);
    int arr[r][c]; //9 total elements 
    // arr[0][0]=1;
    // arr[0][1]=2;
    // arr[0][2]=5;
    // arr[1][0]=3;
    // arr[1][1]=4;
    // arr[1][2]=6;
    // arr[2][0]=7;
    // arr[2][1]=8;
    // arr[2][2]=9;
    printf("enter elements of matrix :\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            
            scanf("%d",&arr[i][j]);
        }
        
    }
    printf("matrix is :\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
} 