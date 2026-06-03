#include<stdio.h>
int main(){
    int r,c;
    printf("enter number of rows :");
    scanf("%d",&r);
    printf("enter number of columns :");
    scanf("%d",&c);
    int arr[r][c];
    printf("enter matrix elements :");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int row;
    int sum=0;
    printf("enter row:");
    scanf("%d",&row);
        for(int j=0;j<c;j++){
            sum+=arr[row-1][j];
        }
    
    printf("%d",sum);
    return 0;
}