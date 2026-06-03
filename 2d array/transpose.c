#include<stdio.h>
int main(){
    int r,c,i,j;
    printf("printf enter number of rows :");
    scanf("%d",&r);
    printf("printf enter number of columns :");
    scanf("%d",&c);
    int arr[r][c],crr[c][r];
    printf("enter elements of matrix :");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            crr[j][i]=arr[i][j];            
        }
    }
    for(int i=0;i<c;i++){
        for(int j=0;j<r;j++){
            printf(" %d ",crr[i][j]);
        }
        printf("\n");
    }
    return 0;
}