#include<stdio.h>
int main(){
    int r,c;
    printf("enter number of rows :");
    scanf("%d",&r);
    printf("enter number of columns :");
    scanf("%d",&c);
    int arr[r][c],crr[c][r];
    printf("enter matrix elements :");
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
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",crr[i][j]);
        }
    }
    return 0;
}