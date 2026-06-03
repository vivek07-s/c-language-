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
        int r1;
        printf("enter number of rows :");
        scanf("%d",&r1);
        int c1;
        printf("enter number of columns :");
        scanf("%d",&c1);
        int brr[r1][c1];
            printf("enter elements of second matrix :\n");
            for(int i=0;i<r1;i++){
                for(int j=0;j<c1;j++){
                    scanf("%d",&brr[i][j]);
                }
            }
            int result [r1][c1];
            for(int i=0;i<r;i++){
                for(int j=0;j<c;j++){
                    result [i][j]= arr[i][j]+brr[i][j];

                }
            }
                for(int i=0;i<r;i++){
                    for(int j=0;j<c;j++){
                        printf("The matrix after calculation is %d \n",result[i][j]);
                    }
                }
    return 0;
}