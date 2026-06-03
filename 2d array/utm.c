#include<stdio.h>
int main(){
    int r,i,j;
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
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(j<i){
                if(arr[i][j]==0){
                    
                }
                printf("answer : %d ",arr[i][j]);
            }
        }
    }
 
    return 0;
}