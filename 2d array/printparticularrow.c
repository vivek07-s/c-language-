#include<stdio.h>
int main(){
    int r;
    printf("enter number of rows :");
    scanf("%d",&r);
    int c;
    printf("enter number of column :");
    scanf("%d",&c);
    int arr[r][c];
    printf("enter elements of matrix :");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int j=1;
    for(int i=0;i<r;i++){
        printf("%d\n",arr[j-1][i]);
    }
    return 0;
}