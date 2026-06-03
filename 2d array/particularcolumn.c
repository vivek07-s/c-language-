#include<stdio.h>
int main(){
    int r;
    printf("enter number of row :");
    scanf("%d",&r);
    int c;
    printf("enter number of columns :");
    scanf("%d",&c);
    int arr[r][c];
    printf("enter elements of matrix :\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int j;
    printf("enter column to be printed :");
    scanf("%d",&j);
    for (int  i = 0; i < c; i++)
    {
        printf("%d",arr[i][j-1]);
    }
    
    return 0;
}