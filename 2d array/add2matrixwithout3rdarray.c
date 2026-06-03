#include<stdio.h>
int main(){
    int r;
    printf("enter number of rows:");
    scanf("%d",&r);
    int c;
    printf("enter number of columns:");
    scanf("%d",&c);
    int arr[r][c];
        printf("enter elements of first matrix :\n");
        for (int i = 0; i <r; i++){
             for (int j = 0; j < c; j++){
                scanf("%d",&arr[i][j]);
             }
             
            }
        int brr[r][c];
            printf("enter elements of second matrix :\n");
            for(int i=0;i<r;i++){
                for(int j=0;j<c;j++){
                    scanf("%d",&brr[i][j]);
                }
            }
            for(int i=0;i<r;i++){
                for(int j=0;j<c;j++){
                    arr[i][j]= arr[i][j]+brr[i][j];

                }
            }
                for(int i=0;i<r;i++){
                    for(int j=0;j<c;j++){
                        printf("The matrix after calculation is %d \n",arr[i][j]);
                    }
                }
    return 0;
}