#include<stdio.h>
int main(){
    int r1,r2,c1,c2,i,j,k;
    printf("Enter the number of rows in the first matrix: ");
    scanf("%d",&r1);
    printf("Enter the number of columns in the first matrix: ");
    scanf("%d",&c1);
    printf("Enter the number of rows in the second matrix: ");
    scanf("%d",&r2);
    printf("Enter the number of columns in the second matrix: ");
    scanf("%d",&c2);
    int arr[r1][c1],brr[r2][c2],result[r1][c2];
    printf("Enter the elements of the first matrix:\n");
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            scanf("%d",&arr[i][j]);
        }
    }    
     printf("Enter the elements of the second matrix:\n");
    for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
            scanf("%d",&brr[i][j]);
        }
    }
    for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
            result[i][j]=0;
        }
    }
    for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
            for(int k=0;k<c1;k++){
                result[i][j]+=arr[i][k]*brr[k][j];
            }
        }
    }
    printf("matrix after multiplicaion is :\n");
    for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
            printf("%d ",result[i][j]);
        }
        printf("\n");
    }
    return 0;
}