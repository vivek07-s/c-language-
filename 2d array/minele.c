#include<stdio.h>
int main(){
    int c,r,i,j;
    int arr[100][100];
    printf("enter number of rows :");
    scanf("%d",&r);
    printf("enter number of columns :");
    scanf("%d",&c);
    printf("enter element of matrix :\n");
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                scanf("%d",&arr[i][j]);
            }
        }
        int min=arr[0][0];
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(min>arr[i][j]){
                    min=arr[i][j];
                }
            }
        }
        printf("minimun is %d",min);
    return 0;
}