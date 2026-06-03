#include<stdio.h>
int main(){
    int r;
    printf("enter number of rows :");
    scanf("%d",&r);
    int c;
    printf("enter number of columns :");
    scanf("%d",&c);
    int arr[r][c];
    printf("enter elements of matrix :");
    for (int  i = 0; i < r; i++)
    {
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(i+j==c-1){
                    printf("%d",arr[i][j]);
            }
        }
    }
    
    return 0;
}