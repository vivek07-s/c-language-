#include<stdio.h>
int main(){
    int r;
    printf("enter number of rows :");
    scanf("%d",&r);
    int c;
    printf("enter number of column :");
    scanf("%d",&c);
    int arr[r][c];
    printf("enter elements of matrix :\n");
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                scanf("%d",&arr[i][j]);
            }
        }
        int max=0;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(max<arr[i][j]){
                    max=arr[i][j];
                }
            }
        }
        printf("maximum is %d",max);
    return 0;
}